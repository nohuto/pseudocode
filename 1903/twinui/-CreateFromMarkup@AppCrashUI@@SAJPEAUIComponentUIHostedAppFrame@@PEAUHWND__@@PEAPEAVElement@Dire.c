/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803341E8
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180331BEC (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180333A34 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180333E44 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18042F5F4 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        IComponentUIHostedAppFrame *appFrame,
        HWND parentWindow,
        DirectUI::Element **outElement)
{
  IImmersiveWindowManager *v6; // rax
  DirectUI::Element *v7; // rdi
  unsigned int LastError; // ebx
  HRESULT Element; // eax
  unsigned int v10; // edx
  DirectUI::Element *v11; // rdx
  const char *v12; // r9
  HRESULT v13; // eax
  unsigned int v14; // edx
  AppCrashUI *v15; // rbx
  struct DirectUI::DeferCycle *ptr; // rax
  DirectUI::HWNDElement *deferCookie; // [rsp+38h] [rbp-39h] BYREF
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> appCrashUILifetime; // [rsp+40h] [rbp-31h] BYREF
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> v20; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v21[2]; // [rsp+50h] [rbp-21h] BYREF
  DirectUI::Element *appCrashUIElement; // [rsp+60h] [rbp-11h]
  wil::details::ScopeExitFn<<lambda_841cd99894de308e2e4a9f35860604dd> > endDefer; // [rsp+68h] [rbp-9h] BYREF
  tagRECT parentRect; // [rsp+80h] [rbp+Fh] BYREF
  int v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+94h] [rbp+23h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  appCrashUIElement = (DirectUI::Element *)-2LL;
  *outElement = 0LL;
  v6 = (IImmersiveWindowManager *)DirectUI::HAllocAndZero(0x108uLL);
  v7 = (DirectUI::Element *)v6;
  if ( v6 )
  {
    v21[0].ptr_ = v6;
    DirectUI::HWNDElement::HWNDElement((DirectUI::HWNDElement *)v6);
    v7->__vftable = (DirectUI::Element_vtbl *)AppCrashUI::`vftable';
    v7[1]._pDeferCycle = 0LL;
  }
  deferCookie = (DirectUI::HWNDElement *)v7;
  if ( v7 )
  {
    v20.__ptr_.__value_ = v7;
    Element = DirectUI::HWNDElement::Initialize(deferCookie, parentWindow, 1, 0, 0LL, 0LL);
    LastError = Element;
    if ( Element < 0 )
    {
      v10 = 44;
LABEL_9:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", Element);
LABEL_23:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(&v20, v11);
      return LastError;
    }
    Element = CDUIResourceManager::CreateElement(
                &g_appCrashUIResourceManager,
                L"AppCrashUI",
                deferCookie,
                0LL,
                (unsigned int *)&appCrashUILifetime,
                (DirectUI::Element **)&endDefer);
    LastError = Element;
    if ( Element < 0 )
    {
      v10 = 49;
      goto LABEL_9;
    }
    v21[0].ptr_ = (IImmersiveWindowManager *)&deferCookie;
    v21[1].ptr_ = (IImmersiveWindowManager *)&appCrashUILifetime;
    *(_OWORD *)&endDefer.m_exitFunctor.deferCookie = *(_OWORD *)&v21[0].ptr_;
    LOBYTE(parentRect.left) = 1;
    if ( GetWindowRect(parentWindow, (LPRECT)&parentRect.right) )
    {
      v13 = DUI_SetSize(deferCookie, v25 - parentRect.right, v26 - parentRect.bottom);
      LastError = v13;
      if ( v13 >= 0 )
      {
        v15 = (AppCrashUI *)deferCookie;
        ptr = (struct DirectUI::DeferCycle *)deferCookie[1].__vftable;
        if ( ptr != (struct DirectUI::DeferCycle *)appFrame )
        {
          if ( appFrame )
          {
            appFrame->AddRef(appFrame);
            ptr = (struct DirectUI::DeferCycle *)v15->m_appFrame.ptr_;
          }
          v21[0].ptr_ = (IImmersiveWindowManager *)ptr;
          v15->m_appFrame.ptr_ = appFrame;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
          v15 = (AppCrashUI *)deferCookie;
        }
        v13 = AppCrashUI::ConfigureCrashText(v15);
        LastError = v13;
        if ( v13 >= 0 )
        {
          v20.__ptr_.__value_ = 0LL;
          *outElement = v7;
          LastError = 0;
          goto LABEL_22;
        }
        v14 = 65;
      }
      else
      {
        v14 = 59;
      }
      wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v13);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x3Au,
                    "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v12);
    }
LABEL_22:
    LOBYTE(parentRect.left) = 0;
    DirectUI::Element::EndDefer(deferCookie, (unsigned int)appCrashUILifetime.__ptr_.__value_);
    goto LABEL_23;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 0x27u, "shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", -2147024882);
  return LastError;
}
