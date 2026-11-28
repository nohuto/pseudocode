/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x18003B394
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x1800077B0 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x18003B2C8 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180056AE4 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$1 @ 0x180076394 (__lambda_fabe85982521899487ccb75551c4e5e4_--operator()_--_1_--dtor$1.c)
 *     _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$1 @ 0x18007784B (_std--_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std--allocator_Sh.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x18009DE5C (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this);
}
