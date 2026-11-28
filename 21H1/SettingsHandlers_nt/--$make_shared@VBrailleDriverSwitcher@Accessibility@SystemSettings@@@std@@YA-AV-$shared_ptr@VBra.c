/*
 * XREFs of ??$make_shared@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleDriverSwitcher@Accessibility@SystemSettings@@@0@XZ @ 0x180036C20
 * Callers:
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001D43C (--0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleDriverSwitcher>(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new(0x18uLL);
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSwitcher>::`vftable';
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
  }
  a1[1] = v2;
  *a1 = v2 + 4;
  return a1;
}
