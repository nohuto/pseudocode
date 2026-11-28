/*
 * XREFs of ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1803FE0F0
 * Callers:
 *     ?SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z @ 0x1803FDF90 (-SetSite@CBarrierPage@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z @ 0x1803FDFC0 (-SetSite@COfflineMachinePage@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD560 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBarrierPage::_ConnectToBrowser(CBarrierPage *this)
{
  IUnknown *v2; // rcx
  IUnknown **v3; // rsi
  HRESULT Service; // edi
  const struct _GUID *v5; // rdx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 27);
  v3 = (IUnknown **)((char *)this + 264);
  if ( v2 )
  {
    if ( IUnknown_QueryService(v2, &IID_IWebBrowserApp, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, (void **)this + 33) >= 0
      || (Service = IUnknown_QueryService(
                      *((IUnknown **)this + 27),
                      (const GUID *const)&SID_STopLevelBrowser,
                      &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                      (void **)this + 33),
          Service >= 0) )
    {
      Service = ConnectToConnectionPoint(
                  (IUnknown *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                  &DIID_DWebBrowserEvents2,
                  1,
                  *v3,
                  (DWORD *)this + 64,
                  0LL);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryCurrentItem(*((struct IUnknown **)this + 27), v5, &v7);
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(void *, __int64, char *))(*(_QWORD *)v7 + 40LL))(
                      v7,
                      2147991553LL,
                      (char *)this + 248);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
  else
  {
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 240) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *v3,
                (DWORD *)this + 64,
                0LL);
    SafeRelease<IItemCollection>((__int64 *)this + 33);
    CoTaskMemFree(*((LPVOID *)this + 31));
    *((_QWORD *)this + 31) = 0LL;
  }
  return (unsigned int)Service;
}
