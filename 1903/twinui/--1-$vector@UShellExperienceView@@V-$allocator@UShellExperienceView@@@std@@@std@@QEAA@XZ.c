/*
 * XREFs of ??1?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x180112704
 * Callers:
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$2 @ 0x1800DA41D (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$2.c)
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$1 @ 0x1800DA493 (_CShellExperienceDispatcher--Close_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<ShellExperienceView>::~vector<ShellExperienceView>(std::vector<ShellExperienceView> *this)
{
  std::vector<ShellExperienceView>::_Tidy(this);
}
