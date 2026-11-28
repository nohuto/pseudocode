/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01831C8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0079600 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017ED5C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0243E30 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C0243E50 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C0244178 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C024418C (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02446AC (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02446C8 (IPSecReleaseReadLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C02446E8 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02490AC (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]

  v6 = 0;
  v7 = 0;
  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v6);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        return IPSecReleaseReadLockConnDb(&v6);
      IPSecReleaseReadLockConnDb(&v6);
      result = IPSecIsNsConnectionEntryAleOwned(v4);
      if ( !(_DWORD)result || !*a2 )
      {
        IPSecAcquireWriteLockConnDb(&v6);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v4;
            IPSecRefNsConnEntryAleOwnership(v4);
          }
        }
        return IPSecReleaseReadLockConnDb(&v6);
      }
    }
  }
  return result;
}
