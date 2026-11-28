/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01495DC (IppInspectQueryRealNextHopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0149A50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016DF28 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     Ipv4AddressType @ 0x1C0017AD0 (Ipv4AddressType.c)
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     Ipv6AddressType @ 0x1C0039910 (Ipv6AddressType.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        _QWORD *a4,
        char a5)
{
  __int64 NextHopFromPath; // rdi
  char v7; // r15
  int *CompartmentById; // r14
  int *v9; // rbp
  unsigned int v10; // ebx
  volatile signed __int32 *v12; // rsi
  __int16 v13; // r13
  __int64 (__fastcall *v14)(_QWORD); // rax
  __int16 v15; // ax
  __int64 v16; // r8
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  char v19; // al
  volatile signed __int32 *v20; // rax
  __int64 v21; // rax
  UCHAR *v22; // rcx
  int v23; // eax
  __int64 v24; // r9
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD); // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v27; // rax
  char v28; // [rsp+50h] [rbp-F8h]
  signed __int64 v30[18]; // [rsp+60h] [rbp-E8h] BYREF

  NextHopFromPath = a1;
  v28 = 0;
  v7 = 0;
  CompartmentById = 0LL;
  v9 = 0LL;
  *a3 = 0LL;
  v10 = 0;
  *a4 = 0LL;
  if ( !a1 )
  {
    NextHopFromPath = IppGetNextHopFromPath(a2);
    if ( !NextHopFromPath )
      return 3221226021LL;
    v28 = 1;
  }
  v12 = *(volatile signed __int32 **)(NextHopFromPath + 8);
  v13 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 28LL);
  if ( *(_DWORD *)NextHopFromPath != 1634496585 )
  {
    if ( *(_DWORD *)(NextHopFromPath + 36) == 3 )
      goto LABEL_7;
    v14 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)v12 + 14) + 24LL) + 144LL);
    if ( !v14 )
      goto LABEL_7;
    v15 = v14(*((_QWORD *)v12 + 13));
    if ( v15 == 2 )
    {
      v9 = &Ipv4Global;
    }
    else
    {
      if ( v15 != 23 )
      {
        if ( v15 )
        {
LABEL_34:
          memset(v30, 0, 0x88uLL);
          LOWORD(v30[0]) = v13;
          v22 = (UCHAR *)(NextHopFromPath + 208);
          if ( v13 == 2 )
          {
            HIDWORD(v30[0]) = *(_DWORD *)v22;
            v23 = Ipv4AddressType(v22);
          }
          else
          {
            *(_OWORD *)&v30[1] = *(_OWORD *)v22;
            v23 = Ipv6AddressType((__int16 *)v22);
          }
          if ( v23 != 1 )
          {
            v10 = -1073741503;
            goto LABEL_46;
          }
          v25 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD))(*(_QWORD *)(*((_QWORD *)v12 + 14) + 24LL) + 136LL);
          if ( v25 )
          {
            LOBYTE(v24) = a5;
            v10 = v25(*((_QWORD *)v12 + 13), 0LL, 0LL, v24, v30, 136, 0LL, 0);
            if ( !v10 )
            {
              _InterlockedCompareExchange64(
                (volatile signed __int64 *)(NextHopFromPath + 168),
                v30[16],
                *(_QWORD *)(NextHopFromPath + 168));
              if ( v9 )
              {
                InterfaceByLuid = IppFindInterfaceByLuid((__int64)v9, &v30[16]);
                *a3 = InterfaceByLuid;
                if ( !InterfaceByLuid )
                  v10 = -1073741275;
              }
              v27 = *(_QWORD *)(NextHopFromPath + 168);
              *a4 = v27;
              if ( !v27 )
                v10 = -1073741275;
            }
            goto LABEL_46;
          }
          goto LABEL_7;
        }
        if ( *(_QWORD *)(NextHopFromPath + 168) && *(_QWORD *)(NextHopFromPath + 176) == *((_QWORD *)v12 + 9) )
        {
          v19 = 0;
        }
        else
        {
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(NextHopFromPath + 176),
            *((_QWORD *)v12 + 9),
            *(_QWORD *)(NextHopFromPath + 176));
          v19 = 1;
        }
LABEL_28:
        if ( !v19 )
        {
          if ( v9 )
          {
            v20 = IppFindInterfaceByLuid((__int64)v9, (_QWORD *)(NextHopFromPath + 168));
            *a3 = v20;
            v10 = v20 == 0LL ? 0xC0000225 : 0;
          }
          v21 = *(_QWORD *)(NextHopFromPath + 168);
          if ( !v21 )
            v10 = -1073741275;
          *a4 = v21;
          goto LABEL_46;
        }
        goto LABEL_34;
      }
      v9 = &Ipv6Global;
    }
    CompartmentById = (int *)IppFindCompartmentById((__int64)v9, **(unsigned int **)v12, v16);
    if ( !CompartmentById )
    {
      v10 = -1073741275;
      goto LABEL_46;
    }
    v17 = CompartmentById[5];
    v18 = *(_QWORD *)(NextHopFromPath + 176);
    if ( v18 == v17 && *(_QWORD *)(NextHopFromPath + 168) )
    {
      v19 = 0;
    }
    else
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(NextHopFromPath + 176), v17, v18);
      v19 = 1;
    }
    v7 = 1;
    if ( !*(_BYTE *)v9 )
    {
      v10 = -1073741436;
      goto LABEL_46;
    }
    goto LABEL_28;
  }
  if ( *(_DWORD *)(NextHopFromPath + 24) != 3 )
  {
    _InterlockedIncrement(v12 + 36);
    v10 = 0;
    *a3 = *(volatile signed __int32 **)(NextHopFromPath + 8);
    goto LABEL_46;
  }
LABEL_7:
  v10 = -1073741637;
LABEL_46:
  if ( v28 )
  {
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress(NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( v7 )
    IppDereferenceCompartment(CompartmentById);
  return v10;
}
