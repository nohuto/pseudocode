/*
 * XREFs of ??0_Init@CLanguageSettings@@QEAA@XZ @ 0x180017CBC
 * Callers:
 *     _dynamic_initializer_for__CLanguageSettings::s_Initializer__ @ 0x1800025C0 (_dynamic_initializer_for__CLanguageSettings--s_Initializer__.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800122AC (LUAIsUserUACAdmin.c)
 *     ?GetIsStoreGroupPolicyEnabled@_Init@CLanguageSettings@@SA_NXZ @ 0x18004CAF0 (-GetIsStoreGroupPolicyEnabled@_Init@CLanguageSettings@@SA_NXZ.c)
 */

void *__fastcall CLanguageSettings::_Init::_Init(CLanguageSettings::_Init *this)
{
  bool v1; // al
  BOOL v2; // eax
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v5 = HIDWORD(this);
  pdwValue = 0;
  v1 = SLGetWindowsInformationDWORD(L"Kernel-MUI-Number-Allowed", &pdwValue) >= 0 && pdwValue == 1;
  CLanguageSettings::s_fIsSingleLanguageSKU = v1;
  v2 = SHTestTokenMembership(0LL, 0x222u);
  pdwValue = 1;
  CLanguageSettings::s_fIsGuestAccount = v2;
  LUAIsUserUACAdmin(&pdwValue);
  CLanguageSettings::s_fIsAdminAccount = pdwValue != 0;
  CLanguageSettings::s_fIsLanguageGroupPolicyEnabled = (unsigned int)NlsCheckPolicy(L"HideLanguageSelection", 256LL) == 1260;
  CLanguageSettings::s_fIsStoreGroupPolicyEnabled = CLanguageSettings::_Init::GetIsStoreGroupPolicyEnabled();
  return &CLanguageSettings::s_Initializer;
}
