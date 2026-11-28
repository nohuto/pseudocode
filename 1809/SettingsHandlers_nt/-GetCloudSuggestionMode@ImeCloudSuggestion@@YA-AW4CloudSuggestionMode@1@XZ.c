/*
 * XREFs of ?GetCloudSuggestionMode@ImeCloudSuggestion@@YA?AW4CloudSuggestionMode@1@XZ @ 0x18022AF0C
 * Callers:
 *     ?InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ @ 0x1800545C8 (-InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 ImeCloudSuggestion::GetCloudSuggestionMode()
{
  unsigned int v0; // edi
  LSTATUS ValueW; // ebx
  char v2; // cl
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  DWORD v5; // [rsp+68h] [rbp+10h] BYREF
  int pvData; // [rsp+70h] [rbp+18h] BYREF
  char v7; // [rsp+78h] [rbp+20h] BYREF

  pcbData = 4;
  v5 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
             L"CloudSuggestion",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
    L"OnDemandCloudSuggestion",
    0x10u,
    0LL,
    &v7,
    &v5);
  if ( ValueW || (v2 = 1, !pvData) )
    v2 = 0;
  if ( !v2 )
    return 1;
  return v0;
}
