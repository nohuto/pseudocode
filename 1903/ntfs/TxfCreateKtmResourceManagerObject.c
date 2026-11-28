/*
 * XREFs of TxfCreateKtmResourceManagerObject @ 0x1C016EC2C
 * Callers:
 *     TxfStartRm @ 0x1C016EF1C (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C0184BD0 (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0052E98 (WPP_SF_sq_guid__guid_.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 */

__int64 __fastcall TxfCreateKtmResourceManagerObject(__int64 a1, __int64 a2)
{
  NTSTATUS NewRMGuid; // ebx
  char v5; // r15
  PKRESOURCEMANAGER *v6; // r12
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-70h] BYREF
  __int128 v11; // [rsp+78h] [rbp-40h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeResetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL));
  if ( (*(_DWORD *)(a2 + 128) & 0x8000) != 0 )
  {
    v11 = *(_OWORD *)(a2 + 672);
    NewRMGuid = TxfCreateNewRMGuid(a1, a2);
    if ( NewRMGuid < 0 )
      return (unsigned int)NewRMGuid;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_sq_guid__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_dcf1ad4d7b2a3703af825fdcf8d8d5d4_Traceguids,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfCreateKtmResourceManagerObject",
        a2,
        (__int64)&v11,
        a2 + 672);
    }
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  NewRMGuid = ZwOpenResourceManager(
                (PHANDLE)(a2 + 656),
                0xC0000000,
                *(HANDLE *)(a2 + 664),
                (LPGUID)(a2 + 672),
                &ObjectAttributes);
  if ( NewRMGuid >= 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    NewRMGuid = ZwCreateResourceManager(
                  (PHANDLE)(a2 + 656),
                  0xC0000000,
                  *(HANDLE *)(a2 + 664),
                  (LPGUID)(a2 + 672),
                  &ObjectAttributes,
                  0,
                  0LL);
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( NewRMGuid < 0 )
  {
    if ( NewRMGuid == -1073741801
      || (v7 = (unsigned int)(NewRMGuid + 1073741697), (unsigned int)v7 <= 0x22)
      && (v8 = 0x408000001LL, _bittest64(&v8, v7)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
  }
  else
  {
    v6 = (PKRESOURCEMANAGER *)(a2 + 648);
    NewRMGuid = ObReferenceObjectByHandle(
                  *(HANDLE *)(a2 + 656),
                  0,
                  (POBJECT_TYPE)TmResourceManagerObjectType,
                  0,
                  (PVOID *)(a2 + 648),
                  0LL);
    if ( NewRMGuid >= 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = TmEnableCallbacks(*v6, (PTM_RM_NOTIFICATION)TxfKtmNotification, (PVOID)a2);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v5 )
      {
        NewRMGuid = TmRecoverResourceManager(*v6);
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 448LL), Executive, 0, 0, 0LL);
      }
    }
  }
  return (unsigned int)NewRMGuid;
}
