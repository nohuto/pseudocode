/*
 * XREFs of ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800CACC4
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x180051C0C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800780A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?_GetUnderlineStyles@@YAKXZ @ 0x1800CAD1C (-_GetUnderlineStyles@@YAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
