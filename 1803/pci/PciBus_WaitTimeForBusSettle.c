/*
 * XREFs of PciBus_WaitTimeForBusSettle @ 0x1C00065E4
 * Callers:
 *     PciDevice_RetireD0Irp @ 0x1C0001918 (PciDevice_RetireD0Irp.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciBus_WaitTimeForBusSettle(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // ecx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = a2;
  if ( (*(_DWORD *)(a1 + 656) & 0x800000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 544) )
    {
      v5 = *(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - *(_QWORD *)(a1 + 544);
      v6 = 10000000 * v5;
      if ( is_mul_ok(v5, 0x989680uLL) && v6 >= 0 )
      {
        v7 = v6 / PerformanceFrequency.QuadPart;
        if ( (unsigned __int64)(10000 * v3) > 0xFFFFFFFF )
          v8 = 1000000;
        else
          v8 = 10000 * v3;
        if ( v7 <= v8 )
          return v8 - v7;
      }
    }
  }
  return v2;
}
