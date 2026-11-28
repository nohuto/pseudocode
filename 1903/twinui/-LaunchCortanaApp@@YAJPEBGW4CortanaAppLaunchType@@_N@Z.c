/*
 * XREFs of ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18042E340
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802BD52C (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365FB8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LaunchCortanaApp(const wchar_t *pszArgument, CortanaAppLaunchType launchType, bool a3)
{
  HRESULT Instance; // ebx
  wchar_t *v6; // rdi
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<ICortanaExperienceFlow> spCortanaExprienceFlow; // [rsp+58h] [rbp+20h] BYREF

  spCortanaExprienceFlow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCortanaExprienceFlow);
  Instance = CoCreateInstance(
               &GUID_24ac8f2b_4d4a_4c17_9607_6a4b14068f97,
               0LL,
               0x404u,
               &GUID_37c30b2c_2c34_45bc_bb87_62126979a511,
               (LPVOID *)&spCortanaExprienceFlow.ptr_);
  if ( Instance >= 0 )
  {
    v6 = SysAllocString(pszArgument);
    if ( v6 )
    {
      CoAllowSetForegroundWindow(spCortanaExprienceFlow.ptr_, 0LL);
      if ( launchType == Toggle )
        v7 = spCortanaExprienceFlow.ptr_->ToggleExperience(spCortanaExprienceFlow.ptr_, v6);
      else
        v7 = spCortanaExprienceFlow.ptr_->StartExperience(spCortanaExprienceFlow.ptr_, v6);
      Instance = v7;
      SysFreeString(v6);
    }
    else
    {
      Instance = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCortanaExprienceFlow);
  return (unsigned int)Instance;
}
