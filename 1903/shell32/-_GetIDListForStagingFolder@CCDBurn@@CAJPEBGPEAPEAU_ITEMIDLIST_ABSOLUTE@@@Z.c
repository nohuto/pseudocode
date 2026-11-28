/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B3984
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801B81C8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801B9040 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1801B2254 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ILCreateFromPathEx @ 0x18024D6C8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CCDBurn::_GetIDListForStagingFolder(const unsigned __int16 *a1, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 result; // rax
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetBurnStagingPath(a1, pszName);
  if ( (int)result >= 0 )
    return ILCreateFromPathEx(pszName, 0LL);
  return result;
}
