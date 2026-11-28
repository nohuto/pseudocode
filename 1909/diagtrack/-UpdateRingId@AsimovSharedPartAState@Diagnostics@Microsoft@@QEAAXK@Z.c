/*
 * XREFs of ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18005E038
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005911C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011ACB8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned int a2)
{
  if ( a2 > 0xFF )
  {
    _o_terminate(this);
    JUMPOUT(0x18005E059LL);
  }
  *((_BYTE *)this + 208) = a2;
}
