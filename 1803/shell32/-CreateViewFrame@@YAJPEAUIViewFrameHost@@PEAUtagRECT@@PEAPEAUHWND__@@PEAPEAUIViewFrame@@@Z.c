/*
 * XREFs of ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@PEAPEAUIViewFrame@@@Z @ 0x1800DCAD8
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800B3CC4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateViewFrame(struct IViewFrameHost *a1, struct tagRECT *a2, HWND *a3, struct IViewFrame **a4)
{
  HRESULT v8; // ebx
  void *v9; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v8 = SHCoCreateInstance(0LL, &CLSID_DUIShellViewFrame, 0LL, &GUID_12e418eb_5c72_4b3e_bf6b_7cf6aee4a1e5, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, struct IViewFrameHost *, struct tagRECT *, HWND *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a1,
           a2,
           a3);
    if ( v8 >= 0 )
    {
      v9 = ppv;
      *a4 = (struct IViewFrame *)ppv;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
