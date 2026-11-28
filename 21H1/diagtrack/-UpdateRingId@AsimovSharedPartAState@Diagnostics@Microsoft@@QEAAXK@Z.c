/*
 * XREFs of ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180180F04
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017DCC8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EB9AC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        __int64 a2,
        __int64 a3)
{
  if ( (unsigned int)a2 > 0xFF )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180180F2DLL);
  }
  *((_BYTE *)this + 208) = a2;
}
