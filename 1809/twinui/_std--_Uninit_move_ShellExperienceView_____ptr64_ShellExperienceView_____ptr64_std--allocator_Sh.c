/*
 * XREFs of _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1800C396F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x18004A69C (--1ShellExperienceView@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 88); i != *(HSTRING **)(a2 + 80); i += 3 )
    ShellExperienceView::~ShellExperienceView(i);
  throw;
}
