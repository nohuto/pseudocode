/*
 * XREFs of SHELL32_SHLogILFromFSIL @ 0x180037180
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x1800EB864 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 * Callees:
 *     SHILAliasTranslate @ 0x180033AE0 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall SHELL32_SHLogILFromFSIL(ITEMIDLIST *a1, __int64 a2)
{
  LPITEMIDLIST v3; // [rsp+20h] [rbp-18h] BYREF

  SHILAliasTranslate(a1, a2, 31, &v3);
  return v3;
}
