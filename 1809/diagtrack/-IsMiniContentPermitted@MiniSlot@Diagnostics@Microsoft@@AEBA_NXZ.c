/*
 * XREFs of ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019D5A4
 * Callers:
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18019CE60 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019D5DC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019D780 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted(Microsoft::Diagnostics::MiniSlot *this)
{
  int v1; // eax

  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) == 0
    || (v1 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 760)) != 0 )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
