/*
 * XREFs of ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801245EC
 * Callers:
 *     ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801243E0 (-GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801247B0 (-get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801247F0 (-get_IsSetByGroupPolicy@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180051E7C (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__GetValue @ 0x180051ECC (SystemSettings--DataModel--__GetValue.c)
 *     wcscmp_0 @ 0x1800A1422 (wcscmp_0.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  __int64 v1; // rbx
  char v3; // al
  __int64 v4; // rcx
  __int64 v5; // rbx
  char IsTsf3Setting; // al
  const WCHAR *v7; // rdx
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 11);
  if ( wcscmp_0(*(const wchar_t **)(v1 + 32), L"EnableHwkbTextPrediction") )
  {
    v4 = *(_QWORD *)(v1 + 40);
    if ( v4 && (unsigned int)NlsCheckPolicy(v4, 256LL) == 1260 )
    {
      *((_WORD *)this + 120) = 1;
      goto LABEL_17;
    }
    *((_BYTE *)this + 240) = 0;
    goto LABEL_14;
  }
  v9 = 0LL;
  v8[0] = 1;
  v8[1] = 2;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"AllowHardwareKeyboardTextSuggestions",
              v8,
              &v9) < 0 )
  {
    *((_BYTE *)this + 240) = 0;
    v3 = 0;
  }
  else
  {
    if ( *(_DWORD *)(v9 + 16) == 1 )
    {
      v3 = 0;
    }
    else
    {
      *((_BYTE *)this + 241) = 0;
      v3 = 1;
    }
    *((_BYTE *)this + 240) = v3;
  }
  if ( !v3 )
  {
LABEL_14:
    v5 = *((_QWORD *)this + 11);
    IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
    v7 = L"Software\\Microsoft\\Input\\Settings";
    if ( !IsTsf3Setting )
      v7 = L"Software\\Microsoft\\TabletTip\\1.7";
    *((_BYTE *)this + 241) = SystemSettings::DataModel::__GetValue(*(LPCWSTR *)(v5 + 32), v7, *(_BYTE *)(v5 + 48));
  }
LABEL_17:
  *((_BYTE *)this + 242) = 1;
}
