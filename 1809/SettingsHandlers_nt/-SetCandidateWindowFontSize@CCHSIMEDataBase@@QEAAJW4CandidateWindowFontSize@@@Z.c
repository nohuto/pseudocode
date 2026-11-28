/*
 * XREFs of ?SetCandidateWindowFontSize@CCHSIMEDataBase@@QEAAJW4CandidateWindowFontSize@@@Z @ 0x1801664B0
 * Callers:
 *     ?SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B400 (-SetSelectedIndex@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x18016D304 (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::SetCandidateWindowFontSize(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // edi

  result = 0LL;
  v3 = a2;
  if ( (_DWORD)a2 != *(_DWORD *)(a1 + 48) )
  {
    result = CCHSIMEDataBase::_SetCandidateWindowFontStyle(a1, a2, *(_QWORD *)(a1 + 56));
    if ( (int)result >= 0 )
      *(_DWORD *)(a1 + 48) = v3;
  }
  return result;
}
