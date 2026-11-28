/*
 * XREFs of ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x180409C70
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180490D74 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CSplashScreenEvents::get_ImageLocation(
        CSplashScreenEvents *this,
        Windows::Foundation::Rect *prectInitial)
{
  int CoreWindowHandleForCallingThread; // edi
  SplashScreen::CBasicSplashScreenLayout *p_basicLayout; // rbx
  void (__fastcall *SetSize)(SplashScreen::CBasicSplashScreenLayout *, const Windows::Foundation::Size *); // rax
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  HWND__ *hwndApp; // [rsp+28h] [rbp-38h] BYREF
  Windows::Foundation::Size size; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rcPhysicalClient; // [rsp+38h] [rbp-28h] BYREF
  Windows::Foundation::Rect v12; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&prectInitial->X = 0LL;
  *(_QWORD *)&prectInitial->Width = 0LL;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(&hwndApp);
  if ( CoreWindowHandleForCallingThread >= 0 )
  {
    if ( GetClientRect(hwndApp, &rcPhysicalClient) )
    {
      CoreWindowHandleForCallingThread = 0;
LABEL_5:
      v8 = 100;
      GetScaleFactorForWindow(hwndApp, &v8);
      p_basicLayout = &this->_basicLayout;
      size.Width = (float)(rcPhysicalClient.right - rcPhysicalClient.left);
      SetSize = p_basicLayout->SetSize;
      size.Height = (float)(rcPhysicalClient.bottom - rcPhysicalClient.top);
      SetSize(p_basicLayout, &size);
      p_basicLayout->SetScaleFactor(p_basicLayout, (DEVICE_SCALE_FACTOR)v8);
      *prectInitial = *p_basicLayout->GetRelativeImageLocation(p_basicLayout, &v12);
      return (unsigned int)CoreWindowHandleForCallingThread;
    }
    CoreWindowHandleForCallingThread = ResultFromKnownLastError();
    if ( CoreWindowHandleForCallingThread >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)CoreWindowHandleForCallingThread;
}
