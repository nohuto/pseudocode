/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ @ 0x180011E80
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180011D78 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180091878 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     GetTokenIL @ 0x18003E438 (GetTokenIL.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x18006E6B8 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

__int64 IsEffectiveLowIL(void)
{
  int TokenIL; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TokenIL = SHOpenEffectiveToken(8u, 0, &hObject);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL(hObject, &v2);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
    return v2 >= 0x2000;
  return (unsigned int)TokenIL;
}
