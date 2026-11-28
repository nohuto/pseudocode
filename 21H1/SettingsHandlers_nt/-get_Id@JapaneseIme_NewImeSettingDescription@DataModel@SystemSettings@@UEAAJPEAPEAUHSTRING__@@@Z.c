/*
 * XREFs of ?get_Id@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180062C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::get_Id(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx

  v2 = (const WCHAR *)*((_QWORD *)this + 32);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  return WindowsCreateString(v2, v4, a2);
}
