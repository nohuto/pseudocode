/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803A9C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x180390A18 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x18039185C (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180417CE8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  int v10; // ebx
  int v11; // eax
  struct DirectUI::Element *v13; // [rsp+40h] [rbp-28h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      v11 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
              L"SharingUI",
              0LL,
              0LL,
              0LL,
              &v13);
      v10 = v11;
      if ( v11 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(
            (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&Share_LoadDUIFailure_Info,
            (unsigned int)v11);
      }
      else
      {
        a5 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
        v10 = (*(__int64 (__fastcall **)(CShareFlow *, struct DirectUI::Element ***))(*(_QWORD *)this + 56LL))(
                this,
                &a5);
        if ( v10 >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)v13 + 360LL))(
            v13,
            a2,
            *((unsigned int *)this + 4),
            a3,
            a4,
            a5);
          DirectUI::Element::SetVisible(v13, 1);
          *v5 = v13;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      &WPP_5e171a49cff23e098560bfd6ac2a0eff_Traceguids,
      v10,
      a2,
      a3);
  }
  return (unsigned int)v10;
}
