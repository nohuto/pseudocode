/*
 * XREFs of _std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$0 @ 0x1800C5468
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x1800F0FF0 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch_0(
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
