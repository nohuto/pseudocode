/*
 * XREFs of ?RemoveTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x18021CC20
 * Callers:
 *     ?OnNoRemainingEscalations@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18021C960 (-OnNoRemainingEscalations@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 * Callees:
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x180106880 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::RemoveTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        char a4)
{
  char v4; // bl

  v4 = 0;
  if ( Microsoft::Diagnostics::TraceSlot::RemoveTrace(this, a2, a3, a4, 0)
    || Microsoft::Diagnostics::TraceSlot::RemoveTrace(this, a2, a3, a4, 1) )
  {
    return 1;
  }
  return v4;
}
