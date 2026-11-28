/*
 * XREFs of ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA590
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802CA40C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802CAF08 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureScheduler(CLauncherTipContextMenu *this)
{
  HRESULT Instance; // edi
  Microsoft::WRL::ComPtr<IShellTaskScheduler> *ppv; // rbx
  IShellTaskScheduler *ptr; // rcx

  Instance = 0;
  ppv = &this->_spScheduler;
  if ( !this->_spScheduler.ptr_ )
  {
    Instance = CoCreateInstance(
                 &CLSID_ShellTaskScheduler,
                 0LL,
                 1u,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 (LPVOID *)&ppv->ptr_);
    if ( Instance < 0 || (Instance = ppv->ptr_->Status(ppv->ptr_, 1u, 4294967294u), Instance < 0) )
    {
      ptr = ppv->ptr_;
      if ( ppv->ptr_ )
      {
        ppv->ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  return (unsigned int)Instance;
}
