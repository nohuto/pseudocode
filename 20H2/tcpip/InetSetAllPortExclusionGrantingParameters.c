/*
 * XREFs of InetSetAllPortExclusionGrantingParameters @ 0x1C00F3740
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     AcquirePortReservationWithFlags @ 0x1C00F1B18 (AcquirePortReservationWithFlags.c)
 *     InetLookupPortReservation @ 0x1C00F2F2C (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C00F3578 (InetReleasePortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C00F4DD4 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortExclusionGrantingParameters(__int64 a1)
{
  unsigned __int16 v1; // bp
  struct _ERESOURCE *v3; // rsi
  unsigned __int16 *v5; // rax
  __int16 *v6; // rdi
  int v7; // eax
  __int16 v8; // ax
  unsigned __int16 v9; // r8
  __int16 v10; // dx
  unsigned int v11; // ebx
  __int16 v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  v3 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v5 = *(unsigned __int16 **)(a1 + 32);
  v6 = *(__int16 **)(a1 + 16);
  if ( v5 )
    v1 = *v5;
  if ( (v1 & 2) == 0 )
    return 3221225485LL;
  v7 = *(_DWORD *)(a1 + 48);
  if ( v7 == 1 )
  {
    v8 = *v6;
    v13 = 0LL;
    if ( v8 )
    {
      v9 = v6[1];
      v12 = v8;
      return AcquirePortReservationWithFlags(v3, &v12, v9, -1LL, 0LL, (__int64)&v13, v1);
    }
    return 3221225485LL;
  }
  if ( v7 != 3 )
    return 3221225485LL;
  v10 = *v6;
  v12 = 0;
  v13 = 0LL;
  if ( !InetLookupPortReservation(v3, v10, &v12, &v13) || v12 != v6[1] )
    return 3221226021LL;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(v3, 1u);
  v11 = InetVerifyExclusionFlags(v3[1].SharedWaiters, v13, v1);
  ExReleaseResourceLite(v3);
  KeLeaveCriticalRegion();
  if ( v11 )
    return v11;
  InetReleasePortReservation(v3, v13, 0LL);
  return 0LL;
}
