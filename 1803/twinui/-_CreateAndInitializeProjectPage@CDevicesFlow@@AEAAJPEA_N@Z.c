/*
 * XREFs of ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x18030F978
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x18030FBC4 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18030EE20 (-GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x18031060C (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180312288 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateAndInitializeProjectPage(CDevicesFlow *this, bool *a2)
{
  _WORD *v2; // rax
  int DevicesCharmProjectionManagerInstance; // edi
  struct IDevicesCharmProjectionManager *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  struct IPopupBase *v9; // rcx
  struct IDevicesCharmProjectionManager *v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_WORD *)*((_QWORD *)this + 13);
  *a2 = 1;
  if ( v2 && *v2 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance(&v11);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      v6 = v11;
      DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v11 + 24LL))(v11);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v6 + 64LL))(v6);
        LOBYTE(v7) = 1;
        (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *, _QWORD, __int64, _QWORD))(*(_QWORD *)v6 + 72LL))(
          v6,
          *((_QWORD *)this + 13),
          v7,
          0LL);
        (*(void (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v6 + 32LL))(v6);
      }
    }
    *a2 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    DevicesCharmProjectionManagerInstance = CDevicesFlow::GetCharmFlowSession(
                                              (__int64)this + 24,
                                              8,
                                              (__int64)&GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                                              &v11);
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      LOBYTE(v8) = *((_DWORD *)this + 24) != 0;
      DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(struct IDevicesCharmProjectionManager *, __int64))(*(_QWORD *)v11 + 24LL))(
                                                v11,
                                                v8);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct IDevicesCharmProjectionManager *))(*(_QWORD *)v11 + 40LL))(v11) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              (__int64)&WPP_0c616a479cfb3e17ec5fa30026fc2cee_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCu,
              (__int64)&WPP_0c616a479cfb3e17ec5fa30026fc2cee_Traceguids);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_Project_Start);
          v9 = (struct IPopupBase *)*((_QWORD *)this + 35);
          *a2 = 0;
          DevicesCharmProjectionManagerInstance = LaunchDisplaySwitchUI(v9, 0LL, 0);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_Project_Stop);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_Stop, 0);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q(
                  (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                  (__int64)&ConnectCharm_DisplayUI_EndToEnd_Stop,
                  0);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
