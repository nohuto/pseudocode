/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x180098BA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e0061c7cff52914ef0a049e40bcff98f_::operator() @ 0x180095BFC (_lambda_e0061c7cff52914ef0a049e40bcff98f_--operator().c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180098284 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x180099658 (-IsRunningOnUserContext@@YA_NXZ.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  __int64 v2; // rcx
  int v3; // ebx
  bool v5; // al
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF
  char v12; // [rsp+44h] [rbp+1Ch]

  v2 = (unsigned int)dword_180364D90;
  v3 = 0;
  if ( dword_180364D90 == -1 )
  {
    v5 = IsRunningOnUserContext();
    v2 = !v5;
    dword_180364D90 = !v5;
  }
  if ( (_DWORD)v2 != 1 )
  {
    lambda_e0061c7cff52914ef0a049e40bcff98f_::operator()(v2, (__int64)&v11, HKEY_LOCAL_MACHINE);
    if ( v12 )
    {
      v9 = v11;
    }
    else
    {
      v8 = lambda_e0061c7cff52914ef0a049e40bcff98f_::operator()(v7, (__int64)&v11, HKEY_CURRENT_USER);
      v9 = *(_DWORD *)v8;
      if ( !*(_BYTE *)(v8 + 4) )
      {
LABEL_11:
        v6 = v3;
        goto LABEL_12;
      }
    }
    if ( v9 >= 4 )
      v3 = 1;
    goto LABEL_11;
  }
  v6 = 0;
LABEL_12:
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v6);
  return 1;
}
