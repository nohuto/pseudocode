/*
 * XREFs of ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005398C
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x180051C0C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800780A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800787B0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateSelectionMode(CListViewHost *this)
{
  unsigned int v1; // edi
  __int64 v3; // r8
  int v4; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)this + 246) & 0x8000) != 0 )
  {
    v3 = 72LL;
  }
  else
  {
    SHGetSetSettings(&v5, 0x80u, 0);
    if ( (*(_BYTE *)&v5 & 0x20) == 0 )
      v1 = 72;
    v3 = v1;
  }
  v4 = *((_DWORD *)this + 246);
  if ( (v4 & 0x4040000) != 0 )
  {
    v3 = (unsigned int)v3 | 0x100004;
  }
  else if ( (v4 & 0x8000000) != 0 )
  {
    v3 = v3 & 0xF7FFFFF3 | 0x8000004;
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 108) + 648LL))(
    *((_QWORD *)this + 108),
    135266508LL,
    v3,
    0LL);
}
