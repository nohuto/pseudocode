/*
 * XREFs of Ipv6AddressScope @ 0x1C005C410
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C005C4F0 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01A6AC8 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1C01A727C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleMldQuery @ 0x1C01AD128 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__int128 *a1)
{
  char v1; // dl
  __int64 v3; // r8
  __int128 *v4; // rcx
  __int64 result; // rax
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  v1 = *(_BYTE *)a1;
  if ( *(_BYTE *)a1 == 0xFF )
    return *((_BYTE *)a1 + 1) & 0xF;
  v6 = 0uLL;
  v3 = (unsigned __int8)a1 & 1;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v6 = *a1;
    v1 = v6;
  }
  v4 = &v6;
  if ( !v3 )
    v4 = a1;
  if ( v1 == -2 && (*((_BYTE *)v4 + 1) & 0xC0) == 0x80
    || !*(_WORD *)v4
    && !*((_WORD *)v4 + 1)
    && !*((_WORD *)v4 + 2)
    && !*((_WORD *)v4 + 3)
    && !*((_WORD *)v4 + 4)
    && !*((_WORD *)v4 + 5)
    && !*((_WORD *)v4 + 6)
    && *((_WORD *)v4 + 7) == 256 )
  {
    return 2LL;
  }
  if ( *(_BYTE *)v4 != 0xFE )
    return 14LL;
  result = 5LL;
  if ( (*((_BYTE *)v4 + 1) & 0xC0) != 0xC0 )
    return 14LL;
  return result;
}
