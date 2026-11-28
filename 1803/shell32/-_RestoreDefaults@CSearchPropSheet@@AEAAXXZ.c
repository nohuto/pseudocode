/*
 * XREFs of ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x18044F9F8
 * Callers:
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x18044FB94 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 * Callees:
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x18044FAC4 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x1804B17AC (-GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z.c)
 */

void __fastcall CSearchPropSheet::_RestoreDefaults(CSearchPropSheet *this)
{
  unsigned int i; // ebx
  CSearchPropSheet *v3; // rcx
  struct SEARCHOPTIONINFO *v4; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < 6; ++i )
  {
    if ( (int)GetSearchOptionInfo(i, &v4) >= 0 )
      CSearchPropSheet::_SetAdvSearchRegBoolValue(
        v3,
        *((const unsigned __int16 **)v4 + 1),
        *((const unsigned __int16 **)v4 + 2),
        *((_DWORD *)v4 + 6),
        i);
  }
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  CSearchPropSheet::_InitializeAdvSearchDlg(this);
}
