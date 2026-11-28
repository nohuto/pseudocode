/*
 * XREFs of PathResolve @ 0x180100D10
 * Callers:
 *     sub_1801009D4 @ 0x1801009D4 (sub_1801009D4.c)
 *     sub_180100B04 @ 0x180100B04 (sub_180100B04.c)
 *     sub_1801B57E0 @ 0x1801B57E0 (sub_1801B57E0.c)
 *     FindExecutableW @ 0x180269060 (FindExecutableW.c)
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 * Callees:
 *     sub_1800BB8B8 @ 0x1800BB8B8 (sub_1800BB8B8.c)
 *     sub_180100E94 @ 0x180100E94 (sub_180100E94.c)
 *     sub_180100EEC @ 0x180100EEC (sub_180100EEC.c)
 *     sub_18023A208 @ 0x18023A208 (sub_18023A208.c)
 */

int __stdcall PathResolve(PWSTR pszPath, PZPCWSTR dirs, UINT fFlags)
{
  char v3; // di
  unsigned int v6; // ebp
  UINT v7; // esi
  int v8; // esi

  v3 = fFlags;
  v6 = (fFlags & 8) != 0 ? 0xFFFFFFD0 : 0;
  v7 = fFlags & 1;
  if ( (fFlags & 1) != 0 )
    SetLastError(2u);
  PathUnquoteSpacesW(pszPath);
  if ( PathIsRootW(pszPath) )
  {
    if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) && *pszPath == 92 && !pszPath[1] )
      sub_180100EEC(pszPath);
    return !v7 || (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL);
  }
  if ( PathIsFileSpecW(pszPath) )
  {
    if ( (v3 & 3) != 0 && (unsigned int)sub_180100E94(pszPath, dirs, 1LL, v6 + 63) )
      return 1;
    if ( !PathFindOnPathW(pszPath, dirs) )
      return 0;
    if ( (v3 & 0x10) != 0 && !(unsigned int)sub_1800BB8B8(pszPath) )
      goto LABEL_27;
    return 1;
  }
  if ( PathIsURLW(pszPath) )
    return 0;
  sub_180100EEC(pszPath);
  if ( !v7 )
    return 1;
  v8 = 0;
  if ( ((v3 & 3) == 0 || !(unsigned int)sub_180100E94(pszPath, dirs, 0LL, v6 + 63))
    && !(unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
  {
    return v8;
  }
  v8 = 1;
  if ( (v3 & 0x10) == 0 || (unsigned int)sub_1800BB8B8(pszPath) )
    return v8;
LABEL_27:
  if ( !(unsigned int)sub_18023A208(pszPath) )
    return 0;
  return PathFileExistsAndAttributesW(pszPath, 0LL);
}
