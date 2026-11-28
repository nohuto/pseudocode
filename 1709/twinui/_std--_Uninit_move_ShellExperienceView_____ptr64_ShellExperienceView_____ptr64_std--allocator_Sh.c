/*
 * XREFs of _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1801140B5
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180098C68 (--1ShellExperienceView@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  ShellExperienceView *i; // rbx

  for ( i = *(ShellExperienceView **)(a2 + 88); i != *(ShellExperienceView **)(a2 + 80); ++i )
    ShellExperienceView::~ShellExperienceView(i);
  throw;
}
