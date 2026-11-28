/*
 * XREFs of sub_1804FFB54 @ 0x1804FFB54
 * Callers:
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 */

HRESULT __fastcall sub_1804FFB54(__int64 a1, __int64 a2, __int64 a3, IUnknown *a4)
{
  HRESULT result; // eax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)a1 = a2;
  if ( a3 )
  {
    v8[0] = 1;
    v7 = a3;
    sub_18001DEC0((__int64 *)(a1 + 32));
    result = sub_180028A98((__int64 *)(a1 + 32), (__int64)&iid, &v7, v8);
  }
  else
  {
    result = 0;
  }
  if ( result >= 0 )
  {
    if ( a4 )
      return SHGetIDListFromObject(a4, (LPITEMIDLIST *)(a1 + 24));
  }
  return result;
}
