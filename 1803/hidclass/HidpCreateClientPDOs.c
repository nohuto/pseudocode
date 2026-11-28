/*
 * XREFs of HidpCreateClientPDOs @ 0x1C002A440
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0011868 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0011D00 (TraceLoggingNoTopLevelCollection.c)
 *     DerefDriverExt @ 0x1C0025678 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0025C84 (RefDriverExt.c)
 *     MakeClientPDOName @ 0x1C0028E80 (MakeClientPDOName.c)
 */

__int64 __fastcall HidpCreateClientPDOs(__int64 a1)
{
  __int64 v1; // rdi
  ULONGLONG v2; // rdx
  _VPB **v3; // r13
  __int64 v4; // rbp
  PVOID v5; // rsi
  __int64 v6; // r14
  PVOID PoolWithTag; // rax
  PVOID v8; // rsi
  SIZE_T v9; // r14
  PVOID v10; // rax
  unsigned __int16 *v11; // rcx
  __int64 v12; // r14
  unsigned int v13; // r15d
  _UNICODE_STRING *ClientPDOName; // r12
  ULONG v15; // r13d
  NTSTATUS v16; // ebx
  _OWORD *DeviceExtension; // rsi
  __int64 v18; // xmm1_8
  __int16 v19; // cx
  bool v20; // al
  __int64 v21; // rdx
  _VPB **v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  unsigned int v26; // [rsp+A8h] [rbp+10h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v1 = a1 + 32;
  v23 = RefDriverExt(**(_VPB ***)(a1 + 40));
  v3 = v23;
  if ( !v23 )
    return (unsigned int)-1073741438;
  v4 = *(unsigned int *)(v1 + 96);
  if ( (_DWORD)v4 )
  {
    v5 = *(PVOID *)(v1 + 200);
    if ( !v5 || v5 == MmBadPointer )
    {
      v6 = *(unsigned int *)(v1 + 96);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v4 + 16, 0x43646948u);
      v5 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, 8 * v4 + 16);
      *(_QWORD *)(v1 + 200) = v5;
    }
    else
    {
      v6 = (unsigned int)v4;
    }
    if ( v5 )
    {
      v8 = *(PVOID *)(v1 + 216);
      if ( !v8 || v8 == MmBadPointer )
      {
        v9 = 8 * v6;
        v10 = ExAllocatePoolWithTag(NonPagedPoolNx, v9, 0x43646948u);
        v8 = v10;
        if ( v10 )
          memset(v10, 0, v9);
        *(_QWORD *)(v1 + 216) = v8;
      }
      if ( v8 )
      {
        v26 = 0;
        **(_DWORD **)(v1 + 200) = v4;
        v28 = 0LL;
        v11 = (unsigned __int16 *)(v1 + 184);
        v12 = 0LL;
        while ( 1 )
        {
          v24 = *(_QWORD *)(v1 + 88);
          v13 = *(unsigned __int8 *)(v12 + v24 + 4);
          ClientPDOName = MakeClientPDOName(v11, v13);
          if ( !ClientPDOName )
            break;
          v15 = *((_DWORD *)v3 + 6) + 1968;
          v16 = IoCreateDevice((PDRIVER_OBJECT)*v23, v15, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
          if ( v16 < 0 )
          {
            TraceLoggingCreatePdoFailed((const struct _TlgProvider_t *)v1, v13);
            ExFreePoolWithTag(ClientPDOName, 0);
            goto LABEL_28;
          }
          DeviceExtension = DeviceObject->DeviceExtension;
          ObfReferenceObject(DeviceObject);
          DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
          memset(DeviceExtension, 0, v15);
          *DeviceExtension = *(_OWORD *)a1;
          v18 = *(_QWORD *)(a1 + 16);
          *((_DWORD *)DeviceExtension + 11) = v26;
          *((_QWORD *)DeviceExtension + 2) = v18;
          *((_BYTE *)DeviceExtension + 24) = 1;
          *((_DWORD *)DeviceExtension + 7) = 1164207176;
          *((_DWORD *)DeviceExtension + 10) = v13;
          *((_QWORD *)DeviceExtension + 10) = DeviceObject;
          *((_DWORD *)DeviceExtension + 9) = 1;
          *((_QWORD *)DeviceExtension + 12) = a1;
          *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
          *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
          *((_DWORD *)DeviceExtension + 27) = 1;
          *((_DWORD *)DeviceExtension + 26) = *(_DWORD *)(v1 + 288);
          v20 = 0;
          if ( *(_WORD *)(v12 + v24) == 1 )
          {
            v19 = *(_WORD *)(v12 + v24 + 2);
            if ( (unsigned __int16)(v19 - 1) <= 1u || (unsigned __int16)(v19 - 6) <= 1u )
              v20 = 1;
          }
          *((_BYTE *)DeviceExtension + 288) = v20;
          *((_BYTE *)DeviceExtension + 289) = 0;
          IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
          KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
          *((_QWORD *)DeviceExtension + 16) = 0LL;
          *((_DWORD *)DeviceExtension + 34) = 0;
          v12 += 40LL;
          v21 = v28;
          *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
          *(_QWORD *)(*(_QWORD *)(v1 + 200) + v21 + 8) = DeviceObject;
          v11 = (unsigned __int16 *)(v1 + 184);
          *(_QWORD *)(v21 + *(_QWORD *)(v1 + 216)) = DeviceExtension;
          v28 = v21 + 8;
          v3 = v23;
          DeviceObject->Flags |= 0x2000u;
          ++v26;
          DeviceObject->Flags |= 0x10u;
          DeviceObject->Flags &= ~0x80u;
          if ( v26 >= (unsigned int)v4 )
            goto LABEL_28;
        }
        v16 = -1073741801;
LABEL_28:
        HidpWppDumpFdo(v1);
        if ( v16 >= 0 )
          goto LABEL_34;
        ExFreePoolWithTag(*(PVOID *)(v1 + 216), 0);
        *(_QWORD *)(v1 + 216) = MmBadPointer;
      }
      else
      {
        v16 = -1073741801;
      }
      ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
      *(_QWORD *)(v1 + 200) = MmBadPointer;
    }
    else
    {
      v16 = -1073741801;
    }
  }
  else
  {
    TraceLoggingNoTopLevelCollection((const struct _TlgProvider_t *)v1, v2);
    v16 = -1073741438;
  }
LABEL_34:
  DerefDriverExt(**(_LIST_ENTRY ***)(v1 + 8));
  return (unsigned int)v16;
}
