/*
 * XREFs of IppRandomizeIdentifier @ 0x1C00AD338
 * Callers:
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 *     IpFlcUpdateInterface @ 0x1C00C5630 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C017A8DC (IppUpdateInterfaceIdentifier.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

char __fastcall IppRandomizeIdentifier(__int64 a1)
{
  __int64 v2; // rax
  char result; // al
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x80u) == 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 528);
  v4 = *(_OWORD *)(a1 + 52);
  v5 = v2;
  if ( (int)BCryptHash(IppMd5ProviderHandle, 0LL, 0LL, &v4, 24, &v6, 16) < 0 )
    return 0;
  *(_QWORD *)(a1 + 528) = v6;
  result = 1;
  *(_BYTE *)(a1 + 528) &= ~2u;
  return result;
}
