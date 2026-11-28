/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802EF20C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::Run @ 0x180061F30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1802EECB4 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        __int64 a1,
        HWND Ancestor,
        int a3,
        const unsigned __int16 *a4)
{
  int Dialog; // eax
  int v10; // ebx
  __int64 v11; // rdx
  HMONITOR v12; // rax
  HMONITOR v13; // rbx
  _QWORD *v14; // r14
  LPVOID v15; // rbx
  LPVOID v16; // rbx
  unsigned __int64 v17; // r9
  char v18; // bl
  unsigned int v19; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-69h] BYREF
  MSG Msg; // [rsp+38h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a3 == 1 )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Dialog = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 230LL;
LABEL_22:
    v17 = (unsigned int)Dialog;
    goto LABEL_23;
  }
  if ( Ancestor == GetDesktopWindow() )
    Ancestor = 0LL;
  Dialog = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 240LL;
    goto LABEL_22;
  }
  Dialog = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 241LL;
    goto LABEL_22;
  }
  if ( Ancestor )
  {
    Ancestor = GetAncestor(Ancestor, 2u);
    GetWindowRect(Ancestor, &Rect);
  }
  else
  {
    v12 = MonitorFromWindow(0LL, 1u);
    mi.cbSize = 40;
    v13 = v12;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    GetMonitorInfoW(v13, &mi);
    Rect = mi.rcMonitor;
  }
  v14 = (_QWORD *)(a1 + 152);
  v15 = ppv;
  Rect.top = (Rect.top + Rect.bottom) / 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 152));
  v10 = (*(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64))(*(_QWORD *)v15 + 48LL))(
          v15,
          Ancestor,
          &Rect,
          1LL,
          a1 + 152);
  if ( v10 == -2147220503 )
  {
    v16 = ppv;
    Ancestor = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 152));
    v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, tagRECT *, __int64, __int64))(*(_QWORD *)v16 + 48LL))(
            v16,
            0LL,
            &Rect,
            1LL,
            a1 + 152);
  }
  if ( v10 >= 0 )
  {
    Dialog = EDPNotificationHost::_CreateDialog(a1, a3, a4);
    v10 = Dialog;
    if ( Dialog >= 0 )
    {
      Dialog = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 272LL))(*v14);
      v10 = Dialog;
      if ( Dialog >= 0 )
      {
        if ( !Ancestor || (v18 = 1, EnableWindow(Ancestor, 0)) )
          v18 = 0;
        *(_DWORD *)(a1 + 216) = GetCurrentThreadId();
        while ( GetMessageW(&Msg, 0LL, 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        if ( v18 )
          EnableWindow(Ancestor, 1);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 296LL))(*v14);
        v19 = *(_DWORD *)(a1 + 160) - 12423;
        *(_DWORD *)(a1 + 160) = 12421;
        v10 = v19 > 1;
        goto LABEL_33;
      }
      v11 = 275LL;
    }
    else
    {
      v11 = 273LL;
    }
    goto LABEL_22;
  }
  v17 = (unsigned int)v10;
  v11 = 271LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)v17);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
