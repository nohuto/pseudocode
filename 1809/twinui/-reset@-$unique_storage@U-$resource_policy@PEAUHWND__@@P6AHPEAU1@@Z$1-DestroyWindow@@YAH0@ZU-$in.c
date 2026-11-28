/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x180226848
 * Callers:
 *     ??1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ @ 0x18022572C (--1ShadingEngine@Feedback@Internal@Windows@@QEAA@XZ.c)
 *     ?InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ @ 0x180225CB4 (-InitializeShadingEngine@ShadingEngine@Feedback@Internal@Windows@@AEAAJXZ.c)
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x1802E8700 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ??1HostAppBackground@@QEAA@XZ @ 0x180430FE4 (--1HostAppBackground@@QEAA@XZ.c)
 *     _lambda_f7afce22b4b4163279d03025d2fed764_::operator() @ 0x18043103C (_lambda_f7afce22b4b4163279d03025d2fed764_--operator().c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x180431210 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
        HWND *a1,
        HWND a2)
{
  HWND v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyWindow(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
