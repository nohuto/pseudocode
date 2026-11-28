/*
 * XREFs of BusPowerUnregisterPep @ 0x1C0051738
 * Callers:
 *     PciBus_Remove @ 0x1C00132B0 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C0015714 (WPP_RECORDER_SF_D_ea_1C0015714.c)
 */

__int64 __fastcall BusPowerUnregisterPep(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 244);
  result = WPP_RECORDER_SF_D(
             *(_QWORD *)(a1 + 776),
             4u,
             5u,
             0xAu,
             (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids,
             v3);
  if ( *(_QWORD *)(a1 + 768) )
  {
    *(_QWORD *)(a1 + 768) = 0LL;
    return PoFxUnregisterDevice();
  }
  return result;
}
