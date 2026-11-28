/*
 * XREFs of ?SetSearchOptionValue@@YAJKH@Z @ 0x18052B1FC
 * Callers:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x1804C2A44 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SetSearchOptionValue()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3[6]; // [rsp+30h] [rbp-18h] BYREF

  v3[0] = 1;
  v0 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Search\\PrimaryProperties\\UnindexedLocations",
         L"SearchOnly",
         4u,
         (BYTE *)v3,
         4u);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  return v1;
}
