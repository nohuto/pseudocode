/*
 * XREFs of sub_1804ABF74 @ 0x1804ABF74
 * Callers:
 *     sub_1804AA610 @ 0x1804AA610 (sub_1804AA610.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 *     sub_1804AC304 @ 0x1804AC304 (sub_1804AC304.c)
 */

__int64 __fastcall sub_1804ABF74(__int64 a1, __int64 a2, int a3, ULONG *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rcx
  ULONG pulRet; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-40h] BYREF

  v7 = sub_1804AC020(a1, a2, &xmmword_180607BE0, &propvarIn);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToUInt32(&propvarIn, &pulRet);
    if ( v7 >= 0 )
    {
      *a4 = a3 & pulRet;
      if ( (a3 & 0x1000000) != 0 )
        v7 = sub_1804AC304(v8, a2);
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v7;
}
