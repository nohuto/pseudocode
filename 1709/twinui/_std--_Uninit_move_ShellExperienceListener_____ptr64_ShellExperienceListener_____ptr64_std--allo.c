/*
 * XREFs of _std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$0 @ 0x18011323E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18015FCE8 (--1ShellExperienceListener@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  ShellExperienceListener *i; // rbx

  for ( i = *(ShellExperienceListener **)(a2 + 104); i != *(ShellExperienceListener **)(a2 + 96); ++i )
    ShellExperienceListener::~ShellExperienceListener(i);
  throw;
}
