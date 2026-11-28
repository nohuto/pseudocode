/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803333C8
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180330DAC (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013C024 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180332C14 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x180333024 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180417CE8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180434904 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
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
  DirectUI::Element *v11; // rdx
  const char *v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  struct DirectUI::Element *v15; // rbx
  struct IComponentUIHostedAppFrame *v16; // rax
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-31h] BYREF
  DirectUI::Element *v20; // [rsp+48h] [rbp-29h] BYREF
  __int128 v21; // [rsp+50h] [rbp-21h] BYREF
  __int64 v22; // [rsp+60h] [rbp-11h]
  struct DirectUI::Element *v23; // [rsp+68h] [rbp-9h] BYREF
  __int128 v24; // [rsp+70h] [rbp-1h]
  char v25; // [rsp+80h] [rbp+Fh]
  tagRECT Rect; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v22 = -2LL;
  *a3 = 0LL;
  v6 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)&v21 = v6;
    DirectUI::HWNDElement::HWNDElement(v6);
    *(_QWORD *)v7 = &AppCrashUI::`vftable';
    *((_QWORD *)v7 + 32) = 0LL;
  }
  v18 = v7;
  if ( v7 )
  {
    v20 = v7;
    v9 = DirectUI::HWNDElement::Initialize(v18, a2, 1, 0, 0LL, 0LL);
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
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(&v20, v11);
      return LastError;
    }
    v9 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)&g_appCrashUIResourceManager,
           L"AppCrashUI",
           v18,
           0LL,
           &v19,
           &v23);
    LastError = v9;
    if ( v9 < 0 )
    {
      v10 = 49LL;
      goto LABEL_9;
    }
    *(_QWORD *)&v21 = &v18;
    *((_QWORD *)&v21 + 1) = &v19;
    v24 = v21;
    v25 = 1;
    if ( GetWindowRect(a2, &Rect) )
    {
      v13 = DUI_SetSize(v18, Rect.right - Rect.left, Rect.bottom - Rect.top);
      LastError = v13;
      if ( v13 >= 0 )
      {
        v15 = v18;
        v16 = (struct IComponentUIHostedAppFrame *)*((_QWORD *)v18 + 32);
        if ( v16 != a1 )
        {
          if ( a1 )
          {
            (*(void (__fastcall **)(struct IComponentUIHostedAppFrame *))(*(_QWORD *)a1 + 8LL))(a1);
            v16 = (struct IComponentUIHostedAppFrame *)*((_QWORD *)v15 + 32);
          }
          *(_QWORD *)&v21 = v16;
          *((_QWORD *)v15 + 32) = a1;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          v15 = v18;
        }
        v13 = AppCrashUI::ConfigureCrashText((IUnknown **)v15);
        LastError = v13;
        if ( v13 >= 0 )
        {
          v20 = 0LL;
          *a3 = v7;
          LastError = 0;
          goto LABEL_22;
        }
        v14 = 65LL;
      }
      else
      {
        v14 = 59LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
        (const char *)(unsigned int)v13);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A,
                    (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                    v12);
    }
LABEL_22:
    v25 = 0;
    DirectUI::Element::EndDefer(v18, v19);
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
