/*
 * XREFs of InetInitializeSs @ 0x1C0005504
 * Callers:
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C008662C (RawCreateEndpoint.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetInheritSessionInformationAf @ 0x1C01A41C4 (InetInheritSessionInformationAf.c)
 */

void *__fastcall InetInitializeSs(_QWORD *a1, __int64 a2, __int64 a3)
{
  void *result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a3 )
    return memset(a1, 0, 0x28uLL);
  *((_DWORD *)a1 + 2) = *(_DWORD *)(a3 + 8);
  v8[0] = *(_QWORD *)(a2 + 40);
  v8[1] = *(_QWORD *)a3;
  result = (void *)(*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a2 + 48) + 304LL))(v8);
  v6 = 0LL;
  if ( (int)result >= 0 )
    v6 = v8[2];
  *a1 = v6;
  v7 = *(_QWORD *)(a3 + 24);
  if ( v7 )
  {
    a1[3] = v7;
    *((_DWORD *)a1 + 8) = *(_DWORD *)(a3 + 32);
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
    return (void *)InetInheritSessionInformationAf(a1[3], *(_QWORD *)(a3 + 16), a1 + 2, 0LL);
  }
  return result;
}
