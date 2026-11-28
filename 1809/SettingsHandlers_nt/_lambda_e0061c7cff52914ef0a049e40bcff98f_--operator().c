/*
 * XREFs of _lambda_e0061c7cff52914ef0a049e40bcff98f_::operator() @ 0x18007C6AC
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18007F5A0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardPasswordVisualFeedbackDisabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e0061c7cff52914ef0a049e40bcff98f_::operator()(__int64 a1, __int64 a2, HKEY a3)
{
  bool v5; // bl
  int v6; // edi
  __int64 result; // rax
  DWORD pcbData; // [rsp+70h] [rbp+8h] BYREF
  int v9; // [rsp+74h] [rbp+Ch]
  int pvData; // [rsp+78h] [rbp+10h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v9 = HIDWORD(a1);
  pvData = 0;
  pcbData = 4;
  v5 = 0;
  if ( !RegGetValueW(
          a3,
          L"SOFTWARE\\Policies\\Microsoft\\TabletTip\\1.7",
          L"PasswordSecurityState",
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
    v5 = pvData == 0;
  v6 = 3;
  if ( !v5 )
  {
    pcbData = 4;
    if ( !RegGetValueW(
            a3,
            L"SOFTWARE\\Policies\\Microsoft\\TabletTip\\1.7",
            L"PasswordSecurity",
            0x10u,
            0LL,
            &v11,
            &pcbData) )
    {
      v6 = v11;
      v5 = 1;
    }
  }
  *(_DWORD *)a2 = v6;
  result = a2;
  *(_BYTE *)(a2 + 4) = v5;
  return result;
}
