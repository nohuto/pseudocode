/*
 * XREFs of ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804BE220
 * Callers:
 *     ?EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804BE4E0 (-EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1804BDAA0 (--0CCopyMoveToEnumeration@@QEAA@_N@Z.c)
 *     ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x1804BF890 (-Release@CCopyMoveToEnumeration@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToEnumeration_CreateInstance(char a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CCopyMoveToEnumeration *v6; // rax
  CCopyMoveToEnumeration *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCopyMoveToEnumeration *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CCopyMoveToEnumeration::CCopyMoveToEnumeration(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(
           v7,
           &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a3);
    CCopyMoveToEnumeration::Release(v7);
  }
  return v5;
}
