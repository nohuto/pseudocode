/*
 * XREFs of ?ShouldShowNewImeSettingDescription@CJapaneseIMEData@@QEAA_NXZ @ 0x1800F6D34
 * Callers:
 *     ?get_IsApplicable@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F4900 (-get_IsApplicable@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CJapaneseIMEData::ShouldShowNewImeSettingDescription(CJapaneseIMEData *this)
{
  unsigned int v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v2 = 0;
  v4 = 4;
  return RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
           L"NewImeSettingDescriptionCount",
           0x10u,
           0LL,
           &v2,
           &v4)
      || v2 < 6;
}
