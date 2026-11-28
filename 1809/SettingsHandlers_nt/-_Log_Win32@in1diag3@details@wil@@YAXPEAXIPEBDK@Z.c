/*
 * XREFs of ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800231E4 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180023814 (--0CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     _anonymous_namespace_::DriverInstaller::IsInstalled @ 0x180034A14 (_anonymous_namespace_--DriverInstaller--IsInstalled.c)
 *     ?IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z @ 0x180051158 (-IncrementTsf3FeedbackSiufCount@Tsf3OverrideUtil@@YAXPEBG0@Z.c)
 *     ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z @ 0x180051B58 (-IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG0@Z.c)
 *     ?SetValue@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180052A60 (-SetValue@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetImeStatusNotificationEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x18005493C (-SetImeStatusNotificationEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
 *     ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90 (-SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z.c)
 *     ?TryOpenTipKey@Tsf3OverrideUtil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBGW4RequiredAccess@1@@Z @ 0x180054BF0 (-TryOpenTipKey@Tsf3OverrideUtil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHK.c)
 *     ??1RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180068E74 (--1RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18009CE40 (--0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV-$map@V-$basic_string.c)
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800ACD90 (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180160B18 (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1800AF0E8 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v4, retaddr, 2, (int)a4);
}
