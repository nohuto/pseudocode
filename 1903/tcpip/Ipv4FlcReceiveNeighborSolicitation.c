/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C000E5C0
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4FlcReceiveNeighborSolicitation(__int64 a1, __int64 a2, const IN_ADDR *a3, int *a4)
{
  IN_ADDR S_addr; // r14d
  int v6; // r15d
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 *v11; // rcx
  const IN_ADDR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  signed __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  __int128 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+38h] [rbp-20h]

  S_addr = (IN_ADDR)a3->S_un.S_addr;
  v6 = *a4;
  result = IppHandleNeighborSolicitation();
  v10 = result;
  if ( result )
  {
    v19 = 0LL;
    v17 = *(_QWORD *)(a1 + 32);
    v11 = *(__int64 **)(result + 16);
    v12 = &in4addr_any;
    if ( S_addr != v6 )
      v12 = a3;
    v18 = 0LL;
    v13 = *v11;
    *((_QWORD *)&v18 + 1) = v12;
    v14 = 0LL;
    *(_QWORD *)&v18 = v13;
    if ( S_addr != v6 )
      v14 = a2;
    v19 = v14;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 88LL))(&v17);
    if ( *(_DWORD *)(v10 + 24) == 3 )
    {
      return IppDereferenceLocalMulticastAddress(v10);
    }
    else
    {
      v15 = *(_QWORD *)(v10 + 32);
      result = _InterlockedExchangeAdd64(
                 (volatile signed __int64 *)(*(_QWORD *)v15
                                           + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                          * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
                 0xFFFFFFFFFFFFFFFEuLL);
      if ( (result & 1) != 0 )
      {
        v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), 0xFFFFFFFFFFFFFFFEuLL);
        result = v16 - 2;
        if ( v16 == 2 )
          return IppCleanupLocalAddress(v10);
      }
    }
  }
  return result;
}
