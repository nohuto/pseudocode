/*
 * XREFs of PmConstructDeviceLocationVhd @ 0x1C00240F0
 * Callers:
 *     PmConstructDeviceLocation @ 0x1C001DC34 (PmConstructDeviceLocation.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmConstructDeviceLocationVhd(__int64 a1)
{
  ULONG v1; // esi
  SIZE_T i; // rdx
  NTSTATUS v4; // eax
  unsigned int v5; // edi
  PVOID PoolWithTag; // rax
  void *v7; // rbx

  v1 = 64;
  for ( i = 64LL; ; i = v1 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, i, 0x42496D50u);
    v7 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v5 = -1073741670;
      goto LABEL_7;
    }
    v4 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x2D5928u, 0LL, 0, PoolWithTag, v1, 0);
    v5 = v4;
    if ( v4 >= 0 )
      break;
    if ( v4 != -1073741789 )
      goto LABEL_7;
    v1 += 64;
    ExFreePoolWithTag(v7, 0);
  }
  RtlInitUnicodeString((PUNICODE_STRING)(a1 + 440), (PCWSTR)v7);
  v7 = 0LL;
LABEL_7:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return v5;
}
