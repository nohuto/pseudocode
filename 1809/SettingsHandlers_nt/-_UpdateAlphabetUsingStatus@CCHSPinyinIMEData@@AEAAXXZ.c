/*
 * XREFs of ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18016D62C
 * Callers:
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180167984 (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180167A9C (-SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180167C60 (-SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180167D78 (-SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 */

void __fastcall CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(CCHSPinyinIMEData *this)
{
  memset_0(&uCHSPinyinIME_HotKeys_Alphabet, 0, 0x5CuLL);
  if ( *((_BYTE *)this + 132) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 34)) = 1;
  if ( *((_BYTE *)this + 140) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 36)) = 1;
}
