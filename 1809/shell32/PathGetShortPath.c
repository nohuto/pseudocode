/*
 * XREFs of PathGetShortPath @ 0x180210BA0
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x180492390 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18049314C (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __stdcall PathGetShortPath(PWSTR pszLongPath)
{
  WCHAR szShortPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetShortPathNameW(pszLongPath, szShortPath, 0x104u) - 1 <= 0x102 )
    StringCchCopyW((char *)pszLongPath, 260LL, (char *)szShortPath);
}
