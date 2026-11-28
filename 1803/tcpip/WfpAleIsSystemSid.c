/*
 * XREFs of WfpAleIsSystemSid @ 0x1C012C2A4
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000C884 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0134E4C (WfpAleVerifyIdentitiesEqual.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleIsSystemSid(__int64 a1)
{
  __int64 result; // rax
  int Source2; // [rsp+20h] [rbp-18h] BYREF
  __int16 v4; // [rsp+24h] [rbp-14h]

  v4 = 1280;
  Source2 = 0;
  if ( RtlCompareMemory((const void *)(a1 + 2), &Source2, 6uLL) != 6 )
    return 0LL;
  result = 1LL;
  if ( *(_BYTE *)(a1 + 1) != 1 || (unsigned int)(*(_DWORD *)(a1 + 8) - 18) > 2 )
    return 0LL;
  return result;
}
