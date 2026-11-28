/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802367E0
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180236278 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18023663C (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_ShowContentionDialog(
        CAddToLockScreenOperation *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v6; // ebx
  HWND v7; // rcx
  __int64 v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
         0LL,
         4u,
         &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
         &ppv);
  if ( v6 >= 0 )
  {
    v7 = (HWND)*((_QWORD *)this + 2);
    v8 = 0LL;
    v11 = 0LL;
    if ( GetWindowRect(v7, &Rect) )
    {
      v11 = *(_QWORD *)&Rect.right;
      v8 = *(_QWORD *)&Rect.right;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddContentionFlyoutDisplayed_Start);
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *((_QWORD *)this + 2),
           v8,
           a2);
    if ( v6 == -2147023673 )
    {
      *a3 = 0;
      v6 = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&LockScreen_AddContentionFlyoutDisplayed_Stop,
        v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
