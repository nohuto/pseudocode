/*
 * XREFs of sub_18021B5CC @ 0x18021B5CC
 * Callers:
 *     sub_180256464 @ 0x180256464 (sub_180256464.c)
 *     sub_180256A78 @ 0x180256A78 (sub_180256A78.c)
 *     sub_1804F299C @ 0x1804F299C (sub_1804F299C.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021B5CC(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = SHParseDisplayName(L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}", 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
