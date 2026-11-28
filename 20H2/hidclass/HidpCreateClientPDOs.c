/*
 * XREFs of HidpCreateClientPDOs @ 0x1C0034460
 * Callers:
 *     HidpQueryDeviceRelations @ 0x1C00334D0 (HidpQueryDeviceRelations.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C000CC80 (HidpWppDumpFdo.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001DC38 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001E068 (TraceLoggingNoTopLevelCollection.c)
 *     MakeClientPDOName @ 0x1C0034830 (MakeClientPDOName.c)
 *     DerefDriverExt @ 0x1C003491C (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C00349B0 (RefDriverExt.c)
 */

__int64 __fastcall HidpCreateClientPDOs(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r13
  PVOID v3; // rdi
  __int64 v4; // rbp
  PVOID PoolWithTag; // rax
  PVOID v6; // rdi
  PVOID v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rbp
  int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // r9d
  void *ClientPDOName; // r12
  ULONG v16; // esi
  NTSTATUS v17; // r14d
  _OWORD *DeviceExtension; // rdi
  int v19; // esi
  __int16 v20; // cx
  bool v21; // al
  __int64 v22; // rax
  __int64 v24; // [rsp+40h] [rbp-58h]
  __int64 v25; // [rsp+48h] [rbp-50h]
  int v27; // [rsp+A8h] [rbp+10h]
  PDEVICE_OBJECT DeviceObject; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v1 = a1 + 32;
  v25 = RefDriverExt(**(_QWORD **)(a1 + 40));
  if ( v25 )
  {
    v2 = *(unsigned int *)(v1 + 168);
    if ( (_DWORD)v2 )
    {
      v3 = *(PVOID *)(v1 + 272);
      if ( !v3 || v3 == MmBadPointer )
      {
        v4 = *(unsigned int *)(v1 + 168);
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v2 + 16, 0x43646948u);
        v3 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 8 * v2 + 16);
        *(_QWORD *)(v1 + 272) = v3;
      }
      else
      {
        v4 = *(unsigned int *)(v1 + 168);
      }
      if ( v3 )
      {
        v6 = *(PVOID *)(v1 + 288);
        if ( !v6 || v6 == MmBadPointer )
        {
          v7 = ExAllocatePoolWithTag(NonPagedPoolNx, 8 * v4, 0x43646948u);
          v6 = v7;
          if ( v7 )
            memset(v7, 0, 8 * v4);
          *(_QWORD *)(v1 + 288) = v6;
        }
        if ( v6 )
        {
          v27 = 0;
          **(_DWORD **)(v1 + 272) = v2;
          v8 = 0LL;
          v29 = 0LL;
          v9 = v1 + 256;
          v24 = 0LL;
          while ( 1 )
          {
            v10 = v8 + *(_QWORD *)(v1 + 160);
            v11 = *(unsigned __int8 *)(v10 + 4);
            v12 = *(unsigned __int8 *)(v10 + 4);
            DeviceObject = 0LL;
            ClientPDOName = (void *)MakeClientPDOName(v9, v12);
            if ( !ClientPDOName )
              break;
            v16 = *(_DWORD *)(v25 + 24) + 2160;
            v17 = IoCreateDevice(*(PDRIVER_OBJECT *)v25, v16, 0LL, 0x22u, 0x80u, 0, &DeviceObject);
            if ( v17 < 0 )
            {
              TraceLoggingCreatePdoFailed();
              ExFreePoolWithTag(ClientPDOName, 0);
              goto LABEL_21;
            }
            DeviceExtension = DeviceObject->DeviceExtension;
            ObfReferenceObject(DeviceObject);
            DeviceObject->StackSize = *(_BYTE *)(*(_QWORD *)v1 + 76LL) + 1;
            memset(DeviceExtension, 0, v16);
            v19 = v27;
            *DeviceExtension = *(_OWORD *)a1;
            *((_QWORD *)DeviceExtension + 2) = *(_QWORD *)(a1 + 16);
            *((_BYTE *)DeviceExtension + 24) = 1;
            *((_DWORD *)DeviceExtension + 7) = 1164207176;
            *((_DWORD *)DeviceExtension + 10) = v11;
            *((_DWORD *)DeviceExtension + 11) = v27;
            *((_QWORD *)DeviceExtension + 10) = DeviceObject;
            *((_DWORD *)DeviceExtension + 9) = 1;
            *((_QWORD *)DeviceExtension + 12) = a1;
            *((_QWORD *)DeviceExtension + 19) = MmBadPointer;
            *((_QWORD *)DeviceExtension + 11) = ClientPDOName;
            *((_DWORD *)DeviceExtension + 27) = 1;
            *((_DWORD *)DeviceExtension + 26) = *(_DWORD *)(v1 + 360);
            v21 = 0;
            if ( *(_WORD *)v10 == 1 )
            {
              v20 = *(_WORD *)(v10 + 2);
              if ( (unsigned __int16)(v20 - 1) <= 1u || (unsigned __int16)(v20 - 6) <= 1u )
                v21 = 1;
            }
            *((_BYTE *)DeviceExtension + 288) = v21;
            *((_BYTE *)DeviceExtension + 289) = 0;
            IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 3), 0x43646948u, 0, 0, 0x20u);
            KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 15);
            v9 = v1 + 256;
            *((_QWORD *)DeviceExtension + 46) = 864000000000LL;
            *((_QWORD *)DeviceExtension + 16) = 0LL;
            *((_DWORD *)DeviceExtension + 34) = 0;
            ++v27;
            *(_QWORD *)(*(_QWORD *)(v1 + 272) + v24 + 8) = DeviceObject;
            v22 = *(_QWORD *)(v1 + 288);
            v8 = v29 + 40;
            v29 += 40LL;
            *(_QWORD *)(v24 + v22) = DeviceExtension;
            v13 = v24 + 8;
            v24 += 8LL;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags |= 0x10u;
            DeviceObject->Flags &= ~0x80u;
            if ( v19 + 1 >= (unsigned int)v2 )
              goto LABEL_21;
          }
          v17 = -1073741801;
LABEL_21:
          HidpWppDumpFdo(v1, v13, v9, v14);
          if ( v17 >= 0 )
            goto LABEL_22;
          ExFreePoolWithTag(*(PVOID *)(v1 + 288), 0);
          *(_QWORD *)(v1 + 288) = MmBadPointer;
        }
        else
        {
          v17 = -1073741801;
        }
        ExFreePoolWithTag(*(PVOID *)(v1 + 272), 0);
        *(_QWORD *)(v1 + 272) = MmBadPointer;
      }
      else
      {
        v17 = -1073741801;
      }
    }
    else
    {
      TraceLoggingNoTopLevelCollection();
      v17 = -1073741438;
    }
LABEL_22:
    DerefDriverExt(**(_QWORD **)(v1 + 8));
    return (unsigned int)v17;
  }
  return 3221225858LL;
}
