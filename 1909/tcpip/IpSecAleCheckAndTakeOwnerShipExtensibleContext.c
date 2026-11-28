/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019DBF0
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0025E10 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01998E8 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0246CD0 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C0246CF0 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C0246F58 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C0246F6C (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C024747C (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C0247494 (IPSecReleaseReadLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C02474B4 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C024BAD0 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  int IsNsConnectionEntryDeleted; // ebx
  __int64 v6; // rcx
  __int16 v7; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+42h] [rbp+1Ah]

  v7 = 0;
  v8 = 0;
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
          return IPSecReleaseReadLockConnDb(&v7);
        }
      }
    }
  }
  return result;
}
