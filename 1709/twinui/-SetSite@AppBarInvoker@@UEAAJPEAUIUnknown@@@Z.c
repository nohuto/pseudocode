/*
 * XREFs of ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x180234C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A3CA0 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppBarInvoker::SetSite(AppBarInvoker *this, CPenWorkspaceExperienceManager *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rcx
  bool v4; // di
  bool v5; // si
  _BOOL8 v6; // rdx
  IEdgeUiHint *ptr; // rcx
  IShellTaskScheduler *v8; // rcx
  Microsoft::WRL::ComPtr<IEdgeUiHint> *p_spHint; // rdi
  const _GUID *v10; // rdx
  HRESULT Instance; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_spunkSite = &this->_spunkSite;
  v4 = !p_spunkSite->ptr_ && punkSite;
  v5 = !punkSite && p_spunkSite->ptr_;
  if ( v4 || v5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
    if ( v5 )
    {
      ptr = this->_spHint.ptr_;
      if ( ptr )
      {
        LOBYTE(v6) = 1;
        ptr->Hide(ptr, v6);
        IUnknown_SetSite(this->_spHint.ptr_, 0LL);
      }
      v8 = this->m_scheduler.ptr_;
      if ( v8 )
        v8->RemoveTasks(v8, &GUID_NULL, -1uLL, 1);
    }
    else if ( v4 )
    {
      p_spHint = &this->_spHint;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spHint);
      Instance = EdgeUiHint_CreateInstance(EDGEIDX_TOP, v10, (void **)&this->_spHint.ptr_);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x96u, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", Instance);
      if ( p_spHint->ptr_ )
      {
        IUnknown_SetSite(p_spHint->ptr_, this);
        p_spHint->ptr_->SetHitTestBehavior(p_spHint->ptr_, TitlebarRect);
      }
    }
  }
  return 0LL;
}
