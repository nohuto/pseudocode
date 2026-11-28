/*
 * XREFs of HidpCreateClientPDOs @ 0x1C002D1A0
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C0008D80 (HidpWppDumpFdo.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001924C (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C0019604 (TraceLoggingNoTopLevelCollection.c)
 *     RefDriverExt @ 0x1C002D114 (RefDriverExt.c)
 *     MakeClientPDOName @ 0x1C002D560 (MakeClientPDOName.c)
 *     DerefDriverExt @ 0x1C002D654 (DerefDriverExt.c)
 */

__int64 __fastcall HidpCreateClientPDOs(__int64 a1)
{
  __int64 v1; // rbx
  ULONGLONG v2; // rdx
  __int64 v3; // r13
  PVOID v4; // rdi
  __int64 v5; // rbp
  PVOID PoolWithTag; // rax
  PVOID v7; // rdi
  PVOID v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbp
  unsigned int v12; // r15d
  void *ClientPDOName; // r12
  ULONG v14; // esi
  NTSTATUS v15; // r14d
  _OWORD *DeviceExtension; // rdi
  int v17; // esi
  __int16 v18; // cx
  bool v19; // al
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp-58h]
  _VPB **v23; // [rsp+48h] [rbp-50h]
  int v25; // [rsp+A8h] [rbp+10h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h]

  v1 = a1 + 32;
  v23 = RefDriverExt(**(_VPB ***)(a1 + 40));
  if ( v23 )
  {
    v3 = *(unsigned int *)(v1 + 96);
    if ( (_DWORD)v3 )
    {
      v4 = *(PVOID *)(v1 + 200);
      if ( !v4 || v4 == MmBadPointer )
      {
        v5 = *(unsigned int *)(v1 + 96);
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v3 + 16, 0x43646948u);
        v4 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8 * v3 + 16);
        *(_QWORD *)(v1 + 200) = v4;
      }
      else
      {
        v5 = *(unsigned int *)(v1 + 96);
      }
      if ( v4 )
      {
        v7 = *(PVOID *)(v1 + 216);
        if ( !v7 || v7 == MmBadPointer )
        {
          v8 = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v5, 0x43646948u);
          v7 = v8;
          if ( v8 )
            memset(v8, 0, 8 * v5);
          *(_QWORD *)(v1 + 216) = v7;
        }
        if ( v7 )
        {
          v25 = 0;
          **(_DWORD **)(v1 + 200) = v3;
          v9 = 0LL;
          v27 = 0LL;
          v10 = v1 + 184;
          v22 = 0LL;
          while ( 1 )
          {
            v11 = v9 + *(_QWORD *)(v1 + 88);
            v12 = *(unsigned __int8 *)(v11 + 4);
            ClientPDOName = (void *)MakeClientPDOName(v10, *(unsigned __int8 *)(v11 + 4));
            if ( !ClientPDOName )
              break;
            v14 = *((_DWORD *)v23 + 6) + 2016;
            v15 = IoCreateDevice((PDRIVER_OBJECT)*v23, v14, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
            if ( v15 < 0 )
            {
              TraceLoggingCreatePdoFailed((const struct _TlgProvider_t *)v1, v12);
              ExFreePoolWithTag(ClientPDOName, 0);
              goto LABEL_21;
            }
            DeviceExtension = DeviceObject->DeviceExtension;
            ObfReferenceObject(DeviceObject);
            DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
            memset(DeviceExtension, 0, v14);
            v17 = v25;
            *DeviceExtension = *(_OWORD *)a1;
            *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a1 + 16);
            *((_BYTE *)DeviceExtension + 24) = 1;
            *((_DWORD *)DeviceExtension + 7) = 1164207176;
            *((_DWORD *)DeviceExtension + 10) = v12;
            *((_DWORD *)DeviceExtension + 11) = v25;
            *((_QWORD *)DeviceExtension + 10) = DeviceObject;
            *((_DWORD *)DeviceExtension + 9) = 1;
            *((_QWORD *)DeviceExtension + 12) = a1;
            *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
            *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
            *((_DWORD *)DeviceExtension + 27) = 1;
            *((_DWORD *)DeviceExtension + 26) = *(_DWORD *)(v1 + 288);
            v19 = 0;
            if ( *(_WORD *)v11 == 1 )
            {
              v18 = *(_WORD *)(v11 + 2);
              if ( (unsigned __int16)(v18 - 1) <= 1u || (unsigned __int16)(v18 - 6) <= 1u )
                v19 = 1;
            }
            *((_BYTE *)DeviceExtension + 288) = v19;
            *((_BYTE *)DeviceExtension + 289) = 0;
            IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
            KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
            v10 = v1 + 184;
            *((_QWORD *)DeviceExtension + 16) = 0LL;
            *((_DWORD *)DeviceExtension + 34) = 0;
            *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
            ++v25;
            *(_QWORD *)(*(_QWORD *)(v1 + 200) + v22 + 8) = DeviceObject;
            v20 = *(_QWORD *)(v1 + 216);
            v9 = v27 + 40;
            v27 += 40LL;
            *(_QWORD *)(v22 + v20) = DeviceExtension;
            v22 += 8LL;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags |= 0x10u;
            DeviceObject->Flags &= ~0x80u;
            if ( v17 + 1 >= (unsigned int)v3 )
              goto LABEL_21;
          }
          v15 = -1073741801;
LABEL_21:
          HidpWppDumpFdo(v1);
          if ( v15 >= 0 )
            goto LABEL_22;
          ExFreePoolWithTag(*(PVOID *)(v1 + 216), 0);
          *(_QWORD *)(v1 + 216) = MmBadPointer;
        }
        else
        {
          v15 = -1073741801;
        }
        ExFreePoolWithTag(*(PVOID *)(v1 + 200), 0);
        *(_QWORD *)(v1 + 200) = MmBadPointer;
      }
      else
      {
        v15 = -1073741801;
      }
    }
    else
    {
      TraceLoggingNoTopLevelCollection((const struct _TlgProvider_t *)v1, v2);
      v15 = -1073741438;
    }
LABEL_22:
    DerefDriverExt(**(_QWORD **)(v1 + 8));
    return (unsigned int)v15;
  }
  return 3221225858LL;
}
