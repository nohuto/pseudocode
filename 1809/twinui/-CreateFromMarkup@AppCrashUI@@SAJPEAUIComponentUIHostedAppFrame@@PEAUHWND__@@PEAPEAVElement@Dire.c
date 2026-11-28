/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180314098
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180311A6C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801197D4 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x180313804 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180313CF4 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803EE748 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x1804145B8 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  DirectUI::HWNDElement *v6; // rax
  struct DirectUI::Element *v7; // rdi
  unsigned int LastError; // ebx
  int v9; // eax
  __int64 v10; // rdx
  const char *v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  struct DirectUI::Element *v14; // rbx
  struct IComponentUIHostedAppFrame *v15; // rax
  struct DirectUI::Element *v17; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-31h] BYREF
  DirectUI::Element *v19; // [rsp+48h] [rbp-29h] BYREF
  __int128 v20; // [rsp+50h] [rbp-21h] BYREF
  __int64 v21; // [rsp+60h] [rbp-11h]
  struct DirectUI::Element *v22; // [rsp+68h] [rbp-9h] BYREF
  __int128 v23; // [rsp+70h] [rbp-1h]
  char v24; // [rsp+80h] [rbp+Fh]
  tagRECT Rect; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2LL;
  *a3 = 0LL;
  v6 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)&v20 = v6;
    DirectUI::HWNDElement::HWNDElement(v6);
    *(_QWORD *)v7 = &AppCrashUI::`vftable';
    *((_QWORD *)v7 + 32) = 0LL;
  }
  v17 = v7;
  if ( v7 )
  {
    v19 = v7;
    v9 = DirectUI::HWNDElement::Initialize(v17, a2, 1, 0, 0LL, 0LL);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 44LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        (const char *)(unsigned int)v9);
LABEL_23:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&v19);
      return LastError;
    }
    v9 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)&g_appCrashUIResourceManager,
           L"AppCrashUI",
           v17,
           0LL,
           &v18,
           &v22);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 49LL;
      goto LABEL_9;
    }
    *(_QWORD *)&v20 = &v17;
    *((_QWORD *)&v20 + 1) = &v18;
    v23 = v20;
    v24 = 1;
    if ( GetWindowRect(a2, &Rect) )
    {
      v12 = DUI_SetSize(v17, Rect.right - Rect.left, Rect.bottom - Rect.top);
      LastError = v12;
      if ( v12 >= 0 )
      {
        v14 = v17;
        v15 = (struct IComponentUIHostedAppFrame *)*((_QWORD *)v17 + 32);
        if ( v15 != a1 )
        {
          if ( a1 )
          {
            (*(void (__fastcall **)(struct IComponentUIHostedAppFrame *))(*(_QWORD *)a1 + 8LL))(a1);
            v15 = (struct IComponentUIHostedAppFrame *)*((_QWORD *)v14 + 32);
          }
          *(_QWORD *)&v20 = v15;
          *((_QWORD *)v14 + 32) = a1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          v14 = v17;
        }
        v12 = AppCrashUI::ConfigureCrashText((IUnknown **)v14);
        LastError = v12;
        if ( v12 >= 0 )
        {
          v19 = 0LL;
          *a3 = v7;
          LastError = 0;
          goto LABEL_22;
        }
        v13 = 65LL;
      }
      else
      {
        v13 = 59LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        (const char *)(unsigned int)v12);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v11);
    }
LABEL_22:
    v24 = 0;
    DirectUI::Element::EndDefer(v17, v18);
    goto LABEL_23;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x27,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
    (const char *)0x8007000ELL);
  return LastError;
}
