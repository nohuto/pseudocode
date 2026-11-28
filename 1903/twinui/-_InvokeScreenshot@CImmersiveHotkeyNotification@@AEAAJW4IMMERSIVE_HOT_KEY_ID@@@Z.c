/*
 * XREFs of ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180266F14
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z @ 0x18044EC60 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeScreenshot(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punkSite; // [rsp+50h] [rbp+18h] BYREF

  punkSite = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&punkSite);
  this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkSite);
  v4 = CScreenShooter::TakeSystemScreenshot(punkSite, 0LL, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&punkSite);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)WinSqmIsOptedIn(v5) )
    {
      v7 = 11120LL;
      if ( ihkid != IHKID_SCREENSHOT_KEYBOARD )
        v7 = 11118LL;
      WinSqmIncrementDWORD(0LL, v7, 1LL);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3D0u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      v4);
    return (unsigned int)v4;
  }
}
