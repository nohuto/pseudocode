/*
 * XREFs of InetSetAllPortReservationGrantingParameters @ 0x1C01C02E0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePortReservationsByKey @ 0x1C00807C4 (InetReleasePortReservationsByKey.c)
 *     AcquirePortReservationWithFlags @ 0x1C00CAABC (AcquirePortReservationWithFlags.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     InetLookupPortReservation @ 0x1C01BFCE4 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C01BFE88 (InetReleasePortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C01C0F10 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortReservationGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v2; // rbx
  int v4; // eax
  __int16 *v5; // rsi
  unsigned __int16 v6; // r8
  unsigned int v7; // esi
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = *(__int16 **)(a1 + 16);
  switch ( v4 )
  {
    case 1:
      if ( *v5 )
      {
        v6 = v5[1];
        v8 = *v5;
        return AcquirePortReservationWithFlags(v2, &v8, v6, -1LL, 0LL, (__int64)&v9, 2u);
      }
      return 3221225485LL;
    case 3:
      if ( !InetLookupPortReservation(v2, *v5, &v8, &v9) || v8 != v5[1] )
        return 3221226021LL;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v2, 1u);
      v7 = InetVerifyExclusionFlags(v2[1].SharedWaiters, v9, 2LL);
      ExReleaseResourceLite(v2);
      KeLeaveCriticalRegion();
      if ( v7 )
        return v7;
      InetReleasePortReservation(v2, v9, 0LL);
      return 0LL;
    case 4:
      InetReleasePortReservationsByKey(v2, (PVOID)0xFFFFFFFFFFFFFFFFLL);
      return 0LL;
  }
  return 3221225485LL;
}
