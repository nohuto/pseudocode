/*
 * XREFs of ?SetCloudSuggestionRegistryEnabled@ImeCloudSuggestion@@YAJ_N@Z @ 0x18022B1B4
 * Callers:
 *     ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C7F0 (-SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ImeCloudSuggestion::SetCloudSuggestionRegistryEnabled(ImeCloudSuggestion *this)
{
  LSTATUS v1; // eax
  unsigned __int32 v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF

  Data = (unsigned __int8)this;
  v1 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
         L"UseCloudSuggestion",
         4u,
         &Data,
         4u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    332LL,
    (__int64)"onecoreuap\\windows\\feime\\win8\\jpn\\lib\\pocutil\\pocutil.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
