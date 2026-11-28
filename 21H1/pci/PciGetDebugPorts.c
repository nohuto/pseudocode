/*
 * XREFs of PciGetDebugPorts @ 0x1C006E2EC
 * Callers:
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciEarlyRestoreAddListItem @ 0x1C004D2CC (PciEarlyRestoreAddListItem.c)
 */

__int64 __fastcall PciGetDebugPorts(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int *PoolWithTag; // rax
  unsigned int *v5; // rdi
  _WORD *v6; // r14
  __int64 v7; // r15
  _DWORD *v8; // rsi
  unsigned int v9; // r12d
  unsigned int i; // ebp
  __int64 v11; // rdx
  int v12; // ecx
  _DWORD *v13; // rdx
  unsigned int NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF
  int NumberOfBytes_4; // [rsp+6Ch] [rbp+14h]

  NumberOfBytes_4 = HIDWORD(a2);
  NumberOfBytes = 0;
  WPP_MAIN_CB.DeviceQueue.1 = 0LL;
  LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
         33LL,
         0LL,
         0LL,
         &NumberOfBytes);
  if ( v2 == -2147483643 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 0x42696350u);
    v5 = PoolWithTag;
    if ( PoolWithTag )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned int *, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
             33LL,
             NumberOfBytes,
             PoolWithTag,
             &NumberOfBytes);
      if ( v2 >= 0 )
      {
        v6 = ExAllocatePoolWithTag(NonPagedPoolNx, 12LL * *v5, 0x42696350u);
        if ( v6 )
        {
          v7 = 0LL;
          v8 = v5 + 1;
          v9 = 0;
          for ( i = 0; i < *v5; ++i )
          {
            v8 = (_DWORD *)((char *)v8 + v9);
            v9 = v8[1];
            if ( !*v8 )
            {
              v11 = 3 * v7;
              v6[2 * v11] = *((_WORD *)v8 + 4);
              v12 = v8[3];
              *(_DWORD *)&v6[2 * v11 + 2] = v12;
              v13 = &v6[6 * v7 + 4];
              *v13 = v8[4];
              PciEarlyRestoreAddListItem(v12, v13, 1);
              v7 = (unsigned int)(v7 + 1);
            }
          }
          WPP_MAIN_CB.DeviceQueue.1 = ($18E3EACC1E717291AA7C720ECCD5C45C)v6;
          LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = v7;
        }
        else
        {
          v2 = -1073741670;
        }
      }
      ExFreePoolWithTag(v5, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
