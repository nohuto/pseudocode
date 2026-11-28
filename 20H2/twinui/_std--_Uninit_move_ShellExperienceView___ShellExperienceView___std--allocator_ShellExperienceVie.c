/*
 * XREFs of _std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1800DC24F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180050980 (--1ShellExperienceView@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800B8CD3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 88); i != *(HSTRING **)(a2 + 80); i += 3 )
    ShellExperienceView::~ShellExperienceView(i);
  throw;
}
