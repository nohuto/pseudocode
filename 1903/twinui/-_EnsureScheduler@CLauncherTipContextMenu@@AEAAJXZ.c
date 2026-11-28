/*
 * XREFs of ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCB2C
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802BC990 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802BD52C (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureScheduler(CLauncherTipContextMenu *this)
{
  HRESULT Instance; // edi
  Microsoft::WRL::ComPtr<IShellTaskScheduler> *p_spScheduler; // rbx
  IShellTaskScheduler *ptr; // rcx

  Instance = 0;
  p_spScheduler = &this->_spScheduler;
  if ( !this->_spScheduler.ptr_ )
  {
    Instance = CoCreateInstance(
                 &CLSID_ShellTaskScheduler,
                 0LL,
                 1u,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 (LPVOID *)&this->_spScheduler.ptr_);
    if ( Instance < 0 || (Instance = p_spScheduler->ptr_->Status(p_spScheduler->ptr_, 1u, 4294967294u), Instance < 0) )
    {
      ptr = p_spScheduler->ptr_;
      if ( p_spScheduler->ptr_ )
      {
        p_spScheduler->ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  return (unsigned int)Instance;
}
