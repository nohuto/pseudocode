/*
 * XREFs of PmGetHybridInfo @ 0x1C0021560
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 * Callees:
 *     memset @ 0x1C000B940 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetHybridInfo(__int64 a1, PVOID *a2)
{
  ULONG v4; // esi
  _DWORD *PoolWithTag; // rbx
  size_t v6; // rdi
  NTSTATUS v7; // eax
  unsigned int v8; // edi

  v4 = 152;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x42496D50u);
  if ( PoolWithTag )
  {
    v6 = 152LL;
    while ( 1 )
    {
      memset(PoolWithTag, 0, v6);
      *PoolWithTag = 28;
      *(_QWORD *)(PoolWithTag + 1) = 0x4B53494452425948LL;
      PoolWithTag[3] = 30;
      PoolWithTag[6] = v4 - 28;
      PoolWithTag[4] = 1771040;
      PoolWithTag[12] = v4 - 64;
      PoolWithTag[7] = 1;
      PoolWithTag[8] = 24;
      PoolWithTag[9] = 1;
      PoolWithTag[11] = 64;
      v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x4D008u, PoolWithTag, v4, PoolWithTag, v4, 0);
      v8 = v7;
      if ( v7 >= 0 )
        break;
      if ( v7 != -1073741789 && v7 != -2147483643 )
        goto LABEL_6;
      v4 *= 2;
      ExFreePoolWithTag(PoolWithTag, 0);
      v6 = v4;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x42496D50u);
      if ( !PoolWithTag )
        goto LABEL_10;
    }
    if ( *a2 )
      ExFreePoolWithTag(*a2, 0);
    *a2 = PoolWithTag;
    PoolWithTag = 0LL;
  }
  else
  {
LABEL_10:
    v8 = -1073741670;
  }
LABEL_6:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v8;
}
