/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C0069190
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Ipv4FlcReceiveNeighborSolicitation(__int64 a1, __int64 a2, const IN_ADDR *a3, int *a4)
{
  IN_ADDR S_addr; // r14d
  int v6; // r15d
  __int64 result; // rax
  __int64 v10; // rbx
  const IN_ADDR *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r8
  signed __int64 v15; // rdx
  _QWORD v16[7]; // [rsp+20h] [rbp-38h] BYREF

  S_addr = (IN_ADDR)a3->S_un.S_addr;
  v6 = *a4;
  result = IppHandleNeighborSolicitation();
  v10 = result;
  if ( result )
  {
    memset(v16, 0, 0x20uLL);
    v11 = &in4addr_any;
    v16[0] = *(_QWORD *)(a1 + 32);
    if ( S_addr != v6 )
      v11 = a3;
    v12 = **(_QWORD **)(v10 + 16);
    v16[2] = v11;
    v13 = 0LL;
    v16[1] = v12;
    if ( S_addr != v6 )
      v13 = a2;
    v16[3] = v13;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 112LL) + 24LL) + 88LL))(v16);
    if ( *(_DWORD *)(v10 + 24) == 3 )
    {
      return IppDereferenceLocalMulticastAddress(v10);
    }
    else
    {
      v14 = *(_QWORD *)(v10 + 32);
      result = _InterlockedExchangeAdd64(
                 (volatile signed __int64 *)(*(_QWORD *)v14
                                           + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                          * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
                 0xFFFFFFFFFFFFFFFEuLL);
      if ( (result & 1) != 0 )
      {
        v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 0xFFFFFFFFFFFFFFFEuLL);
        result = v15 - 2;
        if ( v15 == 2 )
          return IppCleanupLocalAddress(v10);
      }
    }
  }
  return result;
}
