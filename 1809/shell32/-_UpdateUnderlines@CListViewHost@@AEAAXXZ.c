/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800972CC
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18009B7C0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CCCE0 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x180097324 (-_GetUnderlineStyles@@YAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateUnderlines(CListViewHost *this)
{
  __int64 v2; // rbx
  unsigned int UnderlineStyles; // eax

  if ( (*((_DWORD *)this + 246) & 0x2000000) == 0 )
  {
    v2 = **((_QWORD **)this + 108);
    UnderlineStyles = _GetUnderlineStyles();
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v2 + 648))(
      *((_QWORD *)this + 108),
      6144LL,
      UnderlineStyles,
      0LL);
  }
}
