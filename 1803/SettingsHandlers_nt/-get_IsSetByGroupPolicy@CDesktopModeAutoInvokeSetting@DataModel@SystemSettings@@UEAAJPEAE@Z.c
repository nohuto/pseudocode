/*
 * XREFs of ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800395B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_EnableTouchKeyboardAutoInvokeInDesktopModePolicy@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180038B58 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_EnableTouchKeyboardAutoInvokeInDeskt.c)
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800392EC (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        bool *a2,
        __int64 a3)
{
  bool v3; // bl
  __int64 result; // rax
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this);
  wil::Feature<__WilFeatureTraits_Feature_EnableTouchKeyboardAutoInvokeInDesktopModePolicy>::ReportUsageToService(
    (__int64)this,
    (__int64)a2,
    a3);
  v7[0] = 1;
  v7[1] = 2;
  v8 = 0LL;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"EnableTouchKeyboardAutoInvokeInDesktopMode",
              v7,
              &v8) >= 0 )
    v3 = *(_DWORD *)(v8 + 16) == 1;
  *((_BYTE *)this + 208) = v3;
  result = 0LL;
  *a2 = v3;
  return result;
}
