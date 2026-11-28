/*
 * XREFs of ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180170554
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016D2F8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801E99EC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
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
    JUMPOUT(0x18017057DLL);
  }
  *((_BYTE *)this + 208) = a2;
}
