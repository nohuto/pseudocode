/*
 * XREFs of _std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$1 @ 0x1800E0387
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x180113A88 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceListener___ShellExperienceListener___std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  ShellExperienceListener *i; // rbx

  for ( i = *(ShellExperienceListener **)(a2 + 104);
        i != *(ShellExperienceListener **)(a2 + 96);
        i = (ShellExperienceListener *)((char *)i + 40) )
  {
    ShellExperienceListener::~ShellExperienceListener(i);
  }
  throw;
}
