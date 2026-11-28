/*
 * XREFs of ??1?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x1801126F8
 * Callers:
 *     _CShellExperienceDispatcher::CShellExperienceDispatcher_::_1_::dtor$1 @ 0x1800DA404 (_CShellExperienceDispatcher--CShellExperienceDispatcher_--_1_--dtor$1.c)
 *     _CShellExperienceDispatcher::Close_::_1_::dtor$0 @ 0x1800DA481 (_CShellExperienceDispatcher--Close_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<ShellExperienceListener>::~vector<ShellExperienceListener>(
        std::vector<ShellExperienceListener> *this)
{
  std::vector<ShellExperienceListener>::_Tidy(this);
}
