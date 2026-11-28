/*
 * XREFs of IppUpdateUnicastRouteUnderLock @ 0x1C00B95BC
 * Callers:
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B8828 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00B8EF4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00B93E0 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0010CA4 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 */

__int64 __fastcall IppUpdateUnicastRouteUnderLock(
        int a1,
        __int64 *a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7,
        int a8,
        char *a9,
        IN6_ADDR *a10,
        __int64 a11)
{
  char *v11; // rsi
  __int64 v12; // rbp
  int v14; // ebx
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v11 = a9;
  v12 = *a2;
  v14 = IppValidateSetAllRouteParameters(a1, (__int64)a2, a3, a4, a5, a6, a7, a8, (__int64)a9, a10, a11, &v16);
  if ( v14 >= 0 )
    IppCommitSetAllRouteParameters(a1, v12, v16, v11);
  return (unsigned int)v14;
}
