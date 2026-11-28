/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019CA8C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0198858 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0242A50 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C0242A70 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C0242CCC (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C0242CE0 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02431C4 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02431DC (IPSecReleaseReadLockConnDb.c)
 *     IPSecReleaseWriteLockConnDb @ 0x1C02431FC (IPSecReleaseWriteLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C024321C (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C0247830 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  int IsNsConnectionEntryDeleted; // ebx
  __int64 v6; // rcx
  char v7; // [rsp+40h] [rbp+18h] BYREF

  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v7);
      IsNsConnectionEntryDeleted = IPSecIsNsConnectionEntryDeleted(v4);
      result = IPSecReleaseReadLockConnDb(&v7);
      if ( !IsNsConnectionEntryDeleted )
      {
        result = IPSecIsNsConnectionEntryAleOwned(v4);
        if ( !(_DWORD)result || !*a2 )
        {
          IPSecAcquireWriteLockConnDb(&v7);
          if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
          {
            if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v6) )
              IPSecSetNsConnectionEntryAleOwned();
            if ( !*a2 )
            {
              *a2 = v4;
              IPSecRefNsConnEntryAleOwnership(v4);
            }
          }
          return IPSecReleaseWriteLockConnDb(&v7);
        }
      }
    }
  }
  return result;
}
