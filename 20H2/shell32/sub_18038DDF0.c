/*
 * XREFs of sub_18038DDF0 @ 0x18038DDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038DDF0(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        PWSTR pwszDst,
        unsigned int cwchBuf)
{
  if ( !*(_DWORD *)(a1 + 68) )
    return 2147500037LL;
  if ( a3 )
  {
    if ( a3 == 4 && a2 < 2 )
    {
      SHAnsiToUnicode(off_1805D64E0[a2], pwszDst, cwchBuf);
      return 0LL;
    }
  }
  else if ( a2 < 2 )
  {
    return sub_1800B674C(pwszDst, cwchBuf, (__int64)off_1805D64E0[a2]);
  }
  return 2147500033LL;
}
