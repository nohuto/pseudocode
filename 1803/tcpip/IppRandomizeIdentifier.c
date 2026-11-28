/*
 * XREFs of IppRandomizeIdentifier @ 0x1C014A4C0
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0146E50 (IpFlcUpdateInterface.c)
 *     IppCreateInterface @ 0x1C0148244 (IppCreateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C014B724 (IppUpdateInterfaceIdentifier.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

char __fastcall IppRandomizeIdentifier(__int64 a1)
{
  char result; // al
  __int128 v3; // xmm0
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h] BYREF

  v4 = 0uLL;
  v5 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x80u) == 0 )
    return 0;
  v3 = *(_OWORD *)(a1 + 52);
  v5 = *(_QWORD *)(a1 + 528);
  v4 = v3;
  if ( (int)BCryptHash(IppMd5ProviderHandle, 0LL, 0LL, &v4, 24, &v6, 16) < 0 )
    return 0;
  *(_QWORD *)(a1 + 528) = v6;
  result = 1;
  *(_BYTE *)(a1 + 528) &= ~2u;
  return result;
}
