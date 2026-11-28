/*
 * XREFs of ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x1802CDD40
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1800F6E00 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

char __fastcall COpenControlPanel::_GetLegacyCplCommand(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  char v3; // di
  int v6; // ebx
  LPCWCH *i; // rsi

  v3 = 0;
  v6 = 0;
  for ( i = (LPCWCH *)off_1805D50A0; CompareStringOrdinal(a2, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned int)++v6 >= 0xB )
      return v3;
  }
  return (int)StringCchPrintfW(
                a3,
                260LL,
                L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
                off_1805D50A0[2 * v6 + 1]) >= 0;
}
