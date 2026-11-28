/*
 * XREFs of ?GetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YA_NXZ @ 0x18022BA54
 * Callers:
 *     ?InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ @ 0x18004B340 (-InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall ImeCloudSuggestion::GetCloudSuggestionRegistryEnabled(ImeCloudSuggestion *this)
{
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = 4;
  v1 = 1;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
          L"UseCloudSuggestion",
          0x10u,
          0LL,
          &v4,
          &v3) )
    return v4 != 0;
  return v1;
}
