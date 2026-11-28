/*
 * XREFs of ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18015D6B4
 * Callers:
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x18015819C (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801582AC (-SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180158468 (-SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180158578 (-SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18015AF40 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

void __fastcall CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(CCHSPinyinIMEData *this)
{
  memset_0(&uCHSPinyinIME_HotKeys_Alphabet, 0, 0x5CuLL);
  if ( *((_BYTE *)this + 124) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 32)) = 1;
  if ( *((_BYTE *)this + 132) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 34)) = 1;
}
