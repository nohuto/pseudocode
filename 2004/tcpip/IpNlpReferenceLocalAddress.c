/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C007C7A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0029C20 (IppFindInterfaceByIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 *     IppFindLocalAddress @ 0x1C007C8C0 (IppFindLocalAddress.c)
 *     IppGetCompartment @ 0x1C007CB28 (IppGetCompartment.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C0164D84 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(_QWORD *a1)
{
  __int64 v1; // r8
  _QWORD *v3; // r14
  __int64 v4; // r8
  __int64 Compartment; // rax
  __int64 v7; // rsi
  _DWORD *v8; // xmm1_8
  __int64 v9; // rbx
  _DWORD *v10; // r15
  int v11; // eax
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v13; // rbp
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v15; // [rsp+30h] [rbp-28h]
  __int64 LocalAddress; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1[3];
  v3 = (_QWORD *)*a1;
  LocalAddress = v1;
  if ( v1 )
  {
    v4 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v4
                                      + (unsigned int)(*(_DWORD *)(v4 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v4 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4LL) << 6) + *v3 + 532),
      2u);
    return 0LL;
  }
  Compartment = IppGetCompartment(*v3, a1 + 1);
  v7 = Compartment;
  if ( Compartment )
  {
    v8 = (_DWORD *)a1[5];
    v14 = *(_OWORD *)(a1 + 3);
    v15 = v8;
    LocalAddress = IppFindLocalAddress(Compartment, &v14);
    v9 = LocalAddress;
    if ( !LocalAddress && *(char **)(v7 + 40) == Ipv4Global )
    {
      v10 = v15;
      if ( *(_BYTE *)v15 == 127 )
      {
        v11 = *v15;
        if ( *v15 != in4addr_loopback
          && v11 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          && v11 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(v7, *(_DWORD *)(v7 + 28));
          v13 = InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            IppFindOrCreateLocalEphemeralAddress(v10, InterfaceByIndex, &LocalAddress);
            IppDereferenceInterface((PVOID)v13);
            v9 = LocalAddress;
          }
        }
      }
    }
    IppDereferenceCompartment((PVOID)v7);
    if ( v9 )
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*v3
                                                   + 532LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v3[5] + 4LL) << 6))) )
      {
        a1[3] = v9;
        return 0LL;
      }
      IppDereferenceLocalAddress(v9);
    }
  }
  return 3221226021LL;
}
