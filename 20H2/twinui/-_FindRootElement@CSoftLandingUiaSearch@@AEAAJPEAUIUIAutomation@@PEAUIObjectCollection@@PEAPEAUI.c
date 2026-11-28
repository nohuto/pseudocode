/*
 * XREFs of ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803ABA48
 * Callers:
 *     ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803AB290 (-FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ @ 0x1803AB11C (-FailedToFindRootWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ @ 0x1803AB194 (-FailedToFindUiaElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ @ 0x1803AB20C (-FailedToGetUiaForWindow@SoftLandingTelemetry@@SAXXZ.c)
 *     ?IsWindowCloaked@@YA_NPEAUHWND__@@@Z @ 0x1803AB4AC (-IsWindowCloaked@@YA_NPEAUHWND__@@@Z.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803ABC50 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindRootElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *a5)
{
  HWND *v5; // r12
  unsigned int v9; // edi
  const WCHAR *v10; // r9
  const WCHAR *v11; // r8
  HWND v12; // rsi
  HWND Window; // rax
  __int64 v14; // rcx
  HWND v15; // rbx
  __int64 v16; // rcx
  struct IUIAutomationElement *v17; // rax
  LPCWSTR lpszWindow; // [rsp+30h] [rbp-10h] BYREF
  LPCWSTR lpszClass; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  struct IUIAutomationElement *v24; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0LL;
  v23 = 0LL;
  *v5 = 0LL;
  v9 = -2147024809;
  if ( ((int (__fastcall *)(struct IObjectCollection *, HWND **))a3->lpVtbl->GetCount)(a3, &a5) >= 0 )
  {
    if ( (_DWORD)a5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a3->lpVtbl->GetAt)(
             a3,
             0LL,
             &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
             &v23) >= 0
        && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23) )
      {
        lpszWindow = 0LL;
        lpszClass = 0LL;
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v23 + 64LL))(v23, &lpszWindow);
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v23 + 72LL))(v23, &lpszClass);
        v10 = lpszWindow;
        v11 = lpszClass;
        if ( lpszWindow || lpszClass )
        {
          v9 = -2147319765;
          v12 = 0LL;
          while ( 1 )
          {
            Window = FindWindowExW(0LL, v12, v11, v10);
            v15 = Window;
            if ( Window && IsWindowVisible(Window) && !IsWindowCloaked(v15) )
            {
              v24 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              if ( (int)CSoftLandingUiaSearch::_FindWindowElement(this, a2, a3, v15, &v24) >= 0 )
              {
                v17 = v24;
                v24 = 0LL;
                v9 = 0;
                *a4 = v17;
                *v5 = v15;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                goto LABEL_21;
              }
              SoftLandingTelemetry::FailedToGetUiaForWindow(v16);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            }
            else if ( !v12 )
            {
              SoftLandingTelemetry::FailedToFindRootWindow(v14);
            }
            v12 = v15;
            if ( !v15 )
              break;
            v10 = lpszWindow;
            v11 = lpszClass;
          }
          SoftLandingTelemetry::FailedToFindUiaElement(v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (__int64)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
            (const char *)0x80070057LL);
        }
      }
    }
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v9;
}
