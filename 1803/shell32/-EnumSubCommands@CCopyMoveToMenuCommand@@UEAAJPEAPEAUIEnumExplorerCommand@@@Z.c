/*
 * XREFs of ?EnumSubCommands@CCopyMoveToMenuCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180424E70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x180424700 (--0CCopyMoveToEnumeration@@QEAA@_N@Z.c)
 *     ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x180426310 (-Release@CCopyMoveToEnumeration@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyMoveToMenuCommand::EnumSubCommands(
        CCopyMoveToMenuCommand *this,
        struct IEnumExplorerCommand **a2)
{
  char v2; // bl
  unsigned int v4; // edi
  CCopyMoveToEnumeration *v5; // rax
  CCopyMoveToEnumeration *v6; // rbx

  v2 = *((_BYTE *)this + 12);
  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CCopyMoveToEnumeration *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CCopyMoveToEnumeration::CCopyMoveToEnumeration(v5, v2);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(
           v6,
           &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
           &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           (void **)a2);
    CCopyMoveToEnumeration::Release(v6);
  }
  return v4;
}
