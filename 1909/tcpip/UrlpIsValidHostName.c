/*
 * XREFs of UrlpIsValidHostName @ 0x1C023602C
 * Callers:
 *     UrlpFeedAuthority @ 0x1C02358F8 (UrlpFeedAuthority.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

bool __fastcall UrlpIsValidHostName(__int64 a1, unsigned int a2, _BYTE *a3)
{
  __int64 v4; // r9
  const WCHAR *v5; // rbx
  PCWSTR v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  v4 = a1 + 2LL * a2;
  if ( a2 >= 2 && *(_WORD *)a1 == 91 && (v5 = (const WCHAR *)(v4 - 2), *(_WORD *)(v4 - 2) == 93) )
  {
    v8 = 0uLL;
    if ( RtlIpv6StringToAddressW((PCWSTR)(a1 + 2), &v7, (struct in6_addr *)&v8) >= 0 && v7 == v5 )
    {
      *a3 = 1;
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    while ( a1 != v4 && *(_WORD *)a1 != 64 && *(_WORD *)a1 > 0x1Fu )
      a1 += 2LL;
    return a1 == v4;
  }
}
