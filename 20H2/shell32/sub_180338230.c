/*
 * XREFs of sub_180338230 @ 0x180338230
 * Callers:
 *     sub_18033A604 @ 0x18033A604 (sub_18033A604.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_180339518 @ 0x180339518 (sub_180339518.c)
 */

signed int __fastcall sub_180338230(LPARAM a1)
{
  signed int result; // eax

  *(_DWORD *)(a1 + 44) = 2;
  IUnknown_Set((IUnknown **)(a1 + 64), 0LL);
  result = sub_180339518(a1);
  if ( result >= 0 )
  {
    if ( sub_1800F5B38(hInstance, (LPCWSTR)0x41B1, 0LL, sub_18033A180, a1) <= 0 )
      return sub_180036360();
    else
      return 0;
  }
  return result;
}
