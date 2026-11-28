/*
 * XREFs of IppGetHostRouteRW @ 0x1C015B518
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01595D0 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppDeleteUnicastRoute @ 0x1C014D648 (IppDeleteUnicastRoute.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C014E1C8 (IppFindUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppGetHostRouteRW(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v5; // r8
  __int64 result; // rax
  volatile signed __int32 *v7; // rbx
  bool v8; // al
  bool v9; // al
  unsigned __int16 v10; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v11; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v3 = a2;
  v11 = 0LL;
  v5 = *(_QWORD *)(*v2 + 40);
  LOBYTE(a2) = 8 * *(_BYTE *)(*(_QWORD *)(v5 + 16) + 6LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v5 + 184))(
    **(_QWORD **)(a1 + 16),
    a2,
    0LL,
    0LL,
    v12,
    &v10);
  result = IppFindUnicastRouteUnderLock((__int64)v12, v10, *v2, (__int64)v2, **(const void ***)(a1 + 16), &v11);
  v7 = v11;
  if ( v11 )
  {
    if ( (v11[7] & 1) == 0 )
    {
      *(_DWORD *)(v3 + 12) = 256;
      *(_DWORD *)(v3 + 4) = -1;
      *(_DWORD *)(v3 + 8) = -1;
      *(_BYTE *)(v3 + 24) = *((_BYTE *)v7 + 29) & 1;
      v8 = (*((_BYTE *)v7 + 29) & 2) != 0;
      *(_BYTE *)(v3 + 26) = 0;
      *(_BYTE *)(v3 + 25) = v8;
      v9 = (v7[7] & 2) != 0;
      *(_BYTE *)(v3 + 23) = 1;
      *(_BYTE *)(v3 + 22) = v9;
      IppDeleteUnicastRoute(*v2, (__int64)v7);
    }
    return IppDereferenceRoute((__int64)v7);
  }
  return result;
}
