/*
 * XREFs of PciEnableAcsForHierarchy @ 0x1C0059BA4
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 * Callees:
 *     PciVirtualizationCheckAcsSupport @ 0x1C0061B1C (PciVirtualizationCheckAcsSupport.c)
 *     PciVirtualizationConfigureAcs @ 0x1C0061CB0 (PciVirtualizationConfigureAcs.c)
 */

__int64 __fastcall PciEnableAcsForHierarchy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // bx
  unsigned __int16 v4; // di
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  if ( *(_BYTE *)(a1 + 48) )
    return 3221225485LL;
  result = PciVirtualizationCheckAcsSupport(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    PciVirtualizationConfigureAcs(a1, v4, v3);
    return 0LL;
  }
  return result;
}
