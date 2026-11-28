/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x180069FC8
 * Callers:
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x180033BB0 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180069DD8 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180069EB8 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     __lambda_fabe85982521899487ccb75551c4e5e4_::operator()_::_1_::dtor$1 @ 0x1800DCC39 (__lambda_fabe85982521899487ccb75551c4e5e4_--operator()_--_1_--dtor$1.c)
 *     _std::_Uninit_move_ShellExperienceView___ShellExperienceView___std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1800DCC78 (_std--_Uninit_move_ShellExperienceView___ShellExperienceView___std--allocator_ShellExperienceVie.c)
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x180114370 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(ShellExperienceView *this)
{
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
