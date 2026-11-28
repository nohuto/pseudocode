/*
 * XREFs of ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x1801DED3C
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DFC20 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall BadgeWindow::OnGetObject(BadgeWindow *this, WPARAM a2, __int64 a3, bool *a4)
{
  LONG_PTR v7; // rbx
  __int64 v8; // rsi
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IRawElementProviderSimple *el; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  *a4 = 0;
  if ( a3 == -25 )
  {
    el = 0LL;
    v8 = *((_QWORD *)this + 4);
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, IRawElementProviderSimple **))(*(_QWORD *)v8 + 64LL))(
             v8,
             *((_QWORD *)this + 3),
             &el);
      if ( v9 >= 0 )
      {
        v7 = UiaReturnRawElementProvider(*((HWND *)this + 3), a2, -25LL, el);
        *a4 = 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x25C,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&el);
  }
  return v7;
}
