/*
 * XREFs of ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180165C70
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180165D40 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180166150 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount@@@Z @ 0x180166380 (-SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount.c)
 *     ?SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x1801663F0 (-SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180166660 (-SetCandidateWindowSymbolViewActionButtonEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetDefaultMode@CCHSIMEDataBase@@QEAAJW4CHSIME_DefaultMode@@@Z @ 0x180166830 (-SetDefaultMode@CCHSIMEDataBase@@QEAAJW4CHSIME_DefaultMode@@@Z.c)
 *     ?SetFloatingIconTime@CCHSIMEDataBase@@QEAAJW4CHSIME_FloatingIconTime@@@Z @ 0x180166DD8 (-SetFloatingIconTime@CCHSIMEDataBase@@QEAAJW4CHSIME_FloatingIconTime@@@Z.c)
 *     ?SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x180167584 (-SetLanguageBarEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x18016D304 (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 */

__int64 __fastcall CCHSIMEDataBase::RestoreDefault(CCHSIMEDataBase *this)
{
  unsigned int v2; // esi
  int v3; // eax

  v2 = 0;
  if ( (int)CCHSIMEDataBase::SetDefaultMode(this) < 0 )
    v2 = -2147467259;
  v3 = CCHSIMEDataBase::SetCandidateWindowCandidatesCount(this);
  *((_DWORD *)this + 12) = 1;
  if ( v3 < 0 )
    v2 = -2147467259;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 56,
    (char *)L"Microsoft YaHei UI",
    0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)CCHSIMEDataBase::_SetCandidateWindowFontStyle(this, *((unsigned int *)this + 12), *((_QWORD *)this + 7)) < 0 )
    v2 = -2147467259;
  if ( CCHSIMEDataBase::SetCandidateWindowSymbolViewActionButtonEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( (int)CCHSIMEDataBase::SetCandidateWindowContextMenuEnabled(this, 1) < 0 )
    v2 = -2147467259;
  if ( (int)CCHSIMEDataBase::SetFloatingIconTime(this, 0LL) < 0 )
    v2 = -2147467259;
  if ( CCHSIMEDataBase::SetLanguageBarEnabled(this, 0) < 0 )
    return (unsigned int)-2147467259;
  return v2;
}
