/*
 * XREFs of sub_180424E40 @ 0x180424E40
 * Callers:
 *     sub_1804262C0 @ 0x1804262C0 (sub_1804262C0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 */

int __fastcall sub_180424E40(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 1;
  v8 = a3;
  sub_18001DEC0((__int64 *)(a1 + 16));
  result = sub_180028A98((__int64 *)(a1 + 16), (__int64)&stru_1805FDD10, &v8, v9);
  if ( result >= 0 )
  {
    result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(a1 + 24));
    if ( result >= 0 )
      *(_DWORD *)(a1 + 8) = a4;
  }
  return result;
}
