/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x1C0198890
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0051EB8 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01572F4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019F508 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C023A8A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecIsSaOffloaded @ 0x1C02406D0 (IPSecIsSaOffloaded.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0248F5C (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0249140 (IPSecReleaseWriteLockHashTable.c)
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v12; // bl
  __int16 v14; // [rsp+68h] [rbp-29h] BYREF
  char v15; // [rsp+6Ah] [rbp-27h]
  _DWORD v16[3]; // [rsp+6Ch] [rbp-25h] BYREF
  _BYTE v17[64]; // [rsp+78h] [rbp-19h] BYREF

  v14 = 0;
  v15 = 0;
  memset(v17, 0, sizeof(v17));
  v12 = 0;
  v16[0] = 0;
  if ( a8 || !a7 )
    return 0;
  WORD1(a8) = a5;
  LOWORD(a8) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&a8, a6, (__int64)v17, (__int64)v16);
  IPSecAcquireReadLockHashTable(&v14);
  if ( !IPSecDetermineSaMatchOutbound(a7, v17, v16[0], a6, 0LL, 0, 1, 0LL, 1, 0LL, &a8) )
    v12 = (unsigned int)IPSecIsSaOffloaded(a8, a3) != 0;
  IPSecReleaseWriteLockHashTable(&v14);
  return v12;
}
