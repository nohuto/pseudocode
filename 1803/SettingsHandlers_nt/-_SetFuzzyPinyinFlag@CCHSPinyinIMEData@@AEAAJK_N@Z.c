/*
 * XREFs of ?_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z @ 0x18015D560
 * Callers:
 *     ?SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801484A0 (-SetFuzzyPinyinAngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801484B0 (-SetFuzzyPinyinChEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801484C0 (-SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801484D0 (-SetFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801484E0 (-SetFuzzyPinyinIngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801484F0 (-SetFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148500 (-SetFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148510 (-SetFuzzyPinyinShEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148520 (-SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180148530 (-SetFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x1801567D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18015D4A8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

__int64 __fastcall CCHSPinyinIMEData::_SetFuzzyPinyinFlag(CCHSPinyinIMEData *this, int a2, char a3)
{
  __int64 result; // rax
  int v5; // ebx

  result = 0LL;
  if ( a3 )
    v5 = a2 | *((_DWORD *)this + 22);
  else
    v5 = *((_DWORD *)this + 22) & ~a2;
  if ( v5 != *((_DWORD *)this + 22) )
  {
    result = _SetDWORDValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               (const WCHAR *)L"Fuzzy Pair Setting",
               v5);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 22) = v5;
  }
  return result;
}
