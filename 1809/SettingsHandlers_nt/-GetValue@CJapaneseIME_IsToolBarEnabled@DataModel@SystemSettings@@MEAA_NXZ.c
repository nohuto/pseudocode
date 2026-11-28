/*
 * XREFs of ?GetValue@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180050E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *this)
{
  int v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v2 = 0;
  v4 = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\AppDataLow\\Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
    L"ToolBarEnabled",
    0x10u,
    0LL,
    &v2,
    &v4);
  return v2 != 0;
}
