/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x1800BCA28
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1800BC900 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_ConnectToView(CProperTreeHost *this, BOOL a2)
{
  __int64 *v4; // rbx
  HRESULT Service; // esi
  IUnknown **v7; // r14
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 )
  {
    if ( *((_QWORD *)this + 52) )
    {
      v7 = (IUnknown **)((char *)this + 464);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 58) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)this + 56),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v7),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                    &DIID_DWebBrowserEvents2,
                    a2,
                    *v7,
                    (DWORD *)this + 110,
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    v4 = (__int64 *)((char *)this + 464);
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 58),
                (DWORD *)this + 110,
                0LL);
    SafeRelease<IItemCollection>(v4);
  }
  ppvOut = 0LL;
  if ( *((_QWORD *)this + 52) )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
             ppvOut,
             &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
             &v9) >= 0 )
      {
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 52))(
               *((_QWORD *)this + 52),
               &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
               &v8) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v9);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)Service;
}
