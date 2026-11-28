/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800FA7BC
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800FA5D0 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA960 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FA9E0 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LatinHwkbTextPrediction@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180038C10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LatinHwkbTextPrediction@@@wil@@CAX_N.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180039328 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__GetValue @ 0x180039374 (SystemSettings--DataModel--__GetValue.c)
 *     wcscmp_0 @ 0x18007D9F2 (wcscmp_0.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  char v5; // al
  __int64 v6; // rcx
  __int64 v7; // rbx
  char IsTsf3Setting; // al
  const WCHAR *v9; // rdx
  _DWORD v10[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_LatinHwkbTextPrediction>::ReportUsageToService((__int64)this, a2, a3);
  v4 = *((_QWORD *)this + 11);
  if ( wcscmp_0(*(const wchar_t **)(v4 + 32), L"EnableHwkbTextPrediction") )
  {
    v6 = *(_QWORD *)(v4 + 40);
    if ( v6 && (unsigned int)NlsCheckPolicy(v6, 256LL) == 1260 )
    {
      *((_WORD *)this + 120) = 1;
      goto LABEL_17;
    }
    *((_BYTE *)this + 240) = 0;
    goto LABEL_14;
  }
  v11 = 0LL;
  v10[0] = 1;
  v10[1] = 2;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"AllowHardwareKeyboardTextSuggestions",
              v10,
              &v11) < 0 )
  {
    *((_BYTE *)this + 240) = 0;
    v5 = 0;
  }
  else
  {
    if ( *(_DWORD *)(v11 + 16) == 1 )
    {
      v5 = 0;
    }
    else
    {
      *((_BYTE *)this + 241) = 0;
      v5 = 1;
    }
    *((_BYTE *)this + 240) = v5;
  }
  if ( !v5 )
  {
LABEL_14:
    v7 = *((_QWORD *)this + 11);
    IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
    v9 = L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1";
    if ( !IsTsf3Setting )
      v9 = L"Software\\Microsoft\\TabletTip\\1.7";
    *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(*(LPCWSTR *)(v7 + 32), v9, *(_BYTE *)(v7 + 48));
  }
LABEL_17:
  *((_BYTE *)this + 242) = 1;
}
