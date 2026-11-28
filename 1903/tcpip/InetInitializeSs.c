/*
 * XREFs of InetInitializeSs @ 0x1C00803B0
 * Callers:
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C008D12C (RawCreateEndpoint.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     InetInheritSessionInformationAf @ 0x1C01BEF14 (InetInheritSessionInformationAf.c)
 */

void *__fastcall InetInitializeSs(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  void *result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  if ( !a3 )
    return memset(a1, 0, 0x28uLL);
  *((_DWORD *)a1 + 2) = *(_DWORD *)(a3 + 8);
  v5 = *(_QWORD *)(a2 + 40);
  v10 = 0LL;
  v9[0] = v5;
  v9[1] = *(_QWORD *)a3;
  result = (void *)(*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a2 + 48) + 280LL))(v9);
  v7 = 0LL;
  if ( (int)result >= 0 )
    v7 = v10;
  *a1 = v7;
  v8 = *(_QWORD *)(a3 + 24);
  if ( v8 )
  {
    a1[3] = v8;
    *((_DWORD *)a1 + 8) = *(_DWORD *)(a3 + 32);
    CarAcquireCacheAwareReference(*(_QWORD *)(v8 + 16), 1);
    return (void *)InetInheritSessionInformationAf(a1[3], *(_QWORD *)(a3 + 16), a1 + 2, 0LL, v9[0]);
  }
  return result;
}
