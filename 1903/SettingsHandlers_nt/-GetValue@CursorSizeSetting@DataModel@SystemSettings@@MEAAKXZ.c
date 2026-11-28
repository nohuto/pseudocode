/*
 * XREFs of ?GetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18003ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::GetValue(
        SystemSettings::DataModel::CursorSizeSetting *this)
{
  int DWORD; // eax
  unsigned int v2; // ecx

  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorSize", &qword_180365B50);
  v2 = qword_180365B50;
  if ( DWORD < 0 )
    v2 = 1;
  qword_180365B50 = v2;
  return v2;
}
