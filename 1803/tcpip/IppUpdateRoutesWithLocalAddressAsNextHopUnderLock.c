/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0150EC4
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C014E1C8 (IppFindUnicastRouteUnderLock.c)
 *     IppRouteTrace @ 0x1C015053C (IppRouteTrace.c)
 */

__int64 __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  int *v1; // rsi
  __int64 v3; // rdi
  unsigned __int16 v4; // r15
  __int64 v5; // r8
  __int64 result; // rax
  volatile signed __int32 *v7; // rbx
  _DWORD *v8; // rcx
  unsigned __int16 v9; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(int **)(a1 + 8);
  v9 = 0;
  v3 = *(_QWORD *)v1;
  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  v5 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x12u,
      (__int64)&WPP_deb74ca7dabf3193e60220d81a7bfdb4_Traceguids,
      v1[2]);
    v5 = *(_QWORD *)(v3 + 40);
  }
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v5 + 184))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v12,
    &v9);
  result = IppFindUnicastRouteUnderLock((__int64)v12, v9, v3, (__int64)v1, **(const void ***)(a1 + 16), &v10);
  if ( (int)result >= 0 )
  {
    v7 = v10;
    if ( **((_DWORD **)v10 + 18) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v12, v9, v3, (__int64)v1, &in6addr_any, &v11) < 0 )
      {
        IppRouteTrace(
          4u,
          (__int64)"Clearing NextHop of route",
          *(int **)(v3 + 40),
          (__int64)&in6addr_any,
          0,
          (__int64)v1,
          (__int64)(v7 + 40));
        v8 = (_DWORD *)*((_QWORD *)v7 + 18);
        if ( *v8 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v8);
        }
        else if ( *v8 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v8);
        }
        *((_QWORD *)v7 + 18) = 0LL;
        memset((void *)(v7 + 40), 0, v4);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
        v7 = v10;
      }
      else
      {
        IppDereferenceRoute((__int64)v11);
      }
    }
    return IppDereferenceRoute((__int64)v7);
  }
  return result;
}
