/*
 * XREFs of ?SetValue@CJapaneseIME_IsToolBarEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180052A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled::SetValue(
        SystemSettings::DataModel::CJapaneseIME_IsToolBarEnabled *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  v2 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\AppDataLow\\Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
         L"ToolBarEnabled",
         4u,
         &Data,
         4u);
  if ( v2 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x646,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)v2,
      lpData);
  return 0LL;
}
