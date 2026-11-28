/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x18005EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E928 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x18005F034 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, IImmersiveMonitor *punkSite)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spunkSite; // rbp
  char v5; // al
  bool v6; // di
  Microsoft::WRL::ComPtr<IEdgeUiHint> *p_spHint; // rdi
  const _GUID *v9; // rdx
  HRESULT Instance; // eax
  HWND__ *hwnd; // rcx
  IEdgeUiHint *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_spunkSite = (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spunkSite;
  v5 = 1;
  v6 = !this->_spunkSite.ptr_ && punkSite;
  if ( punkSite || !p_spunkSite->ptr_ )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
    {
      hwnd = this->_hwnd;
      if ( hwnd )
      {
        DestroyWindow(hwnd);
        ptr = this->_spHint.ptr_;
        this->_hwnd = 0LL;
        if ( ptr )
          IUnknown_SetSite(ptr, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
    if ( v6 )
    {
      CEdgeUiInput::_CreateInputWindow(this);
      if ( this->_edgeIndex <= (unsigned int)EDGEIDX_BOTTOM )
      {
        p_spHint = &this->_spHint;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spHint);
        Instance = EdgeUiHint_CreateInstance(this->_edgeIndex, v9, (void **)&this->_spHint.ptr_);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0xECu, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", Instance);
        if ( p_spHint->ptr_ )
          IUnknown_SetSite(p_spHint->ptr_, this);
      }
    }
  }
  return 0LL;
}
