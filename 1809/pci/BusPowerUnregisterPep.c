/*
 * XREFs of BusPowerUnregisterPep @ 0x1C00576F8
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C0016074 (WPP_RECORDER_SF_D_ea_1C0016074.c)
 */

__int64 __fastcall BusPowerUnregisterPep(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 244);
  result = WPP_RECORDER_SF_D(
             *(_QWORD *)(a1 + 808),
             4u,
             5u,
             0xAu,
             (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
             v3);
  if ( *(_QWORD *)(a1 + 800) )
  {
    *(_QWORD *)(a1 + 800) = 0LL;
    return PoFxUnregisterDevice();
  }
  return result;
}
