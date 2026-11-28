/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800BE78C
 * Callers:
 *     ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003D100 (-GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x180051968 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?GetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAA_NXZ @ 0x180058A80 (-GetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAA_NXZ.c)
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B94F0 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C1008 (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A5930 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     ?Invoke@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C2630 (-Invoke@CDevicesPenPersonalizeHandwritingRecognition@PenSettings@SystemSettings@@MEAAJPEAUHWND__.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x1801F3D8C (-IsUiLanguageRtl@@YA_NXZ.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180207DD0 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180092C60 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 2);
}
