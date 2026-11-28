/*
 * XREFs of sub_1804DC1C0 @ 0x1804DC1C0
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804DC1C0(__int64 a1, IStream *a2)
{
  HRESULT v3; // ecx
  HRESULT v4; // eax
  int pv; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  v3 = IStream_Read(a2, &pv, 4u);
  if ( v3 >= 0 )
  {
    if ( pv == 4823 )
    {
      v4 = IStream_Read(a2, &v7, 4u);
      v3 = v4;
      if ( v4 >= 0 )
      {
        if ( v7 != 3 )
          return (unsigned int)-2147467259;
        return (unsigned int)v4;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v3;
}
