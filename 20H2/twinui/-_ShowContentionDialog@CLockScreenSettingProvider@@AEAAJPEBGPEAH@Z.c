/*
 * XREFs of ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x18034D918
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x18034D160 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_ShowContentionDialog(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rbx
  HWND ForegroundWindow; // rax
  HWND v8; // rdi
  LPVOID v10; // [rsp+38h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v10 = 0LL;
  *a3 = 1;
  v5 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0LL, 1u, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &v10);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    v8 = ForegroundWindow;
    if ( ForegroundWindow && GetWindowRect(ForegroundWindow, &Rect) )
      v6 = *(_QWORD *)&Rect.right;
    v5 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, const unsigned __int16 *))(*(_QWORD *)v10 + 136LL))(
           v10,
           v8,
           v6,
           a2);
    if ( v5 == 1 )
      *a3 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
