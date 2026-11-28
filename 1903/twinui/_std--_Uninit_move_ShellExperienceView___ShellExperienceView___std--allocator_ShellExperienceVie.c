/*
 * XREFs of _std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1800DCC78
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180069FC8 (--1ShellExperienceView@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  ShellExperienceView *i; // rbx

  for ( i = *(ShellExperienceView **)(a2 + 88); i != *(ShellExperienceView **)(a2 + 80); ++i )
    ShellExperienceView::~ShellExperienceView(i);
  throw;
}
