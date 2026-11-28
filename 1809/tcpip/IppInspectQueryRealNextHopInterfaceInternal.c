/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000F910 (TlShimOptionalReauthorizeConnection.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C (IppProcessPhysicalInterfaceRequest.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C01776FC (IppInspectQueryRealNextHopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0177B50 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0195A38 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C00603C8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     Ipv4AddressType @ 0x1C0087070 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C008BF10 (Ipv6AddressType.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(
        __int64 a1,
        _QWORD *a2,
        volatile signed __int32 **a3,
        _QWORD *a4,
        char a5)
{
  __int64 NextHopFromPath; // rdi
  char v7; // r15
  volatile signed __int32 *CompartmentById; // r14
  char *v9; // rbp
  unsigned int v10; // ebx
  signed __int64 *v12; // rsi
  __int16 v13; // r13
  __int64 (__fastcall *v14)(signed __int64); // rax
  __int16 v15; // ax
  signed __int64 v16; // rcx
  signed __int64 v17; // rax
  char v18; // al
  volatile signed __int32 *v19; // rax
  __int64 v20; // rax
  UCHAR *v21; // rcx
  int v22; // eax
  __int64 v23; // r9
  __int64 (__fastcall *v24)(signed __int64, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD); // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v26; // rax
  char v27; // [rsp+50h] [rbp-F8h]
  signed __int64 v29[18]; // [rsp+60h] [rbp-E8h] BYREF

  NextHopFromPath = a1;
  v27 = 0;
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
    v27 = 1;
  }
  v12 = *(signed __int64 **)(NextHopFromPath + 8);
  v13 = *(_WORD *)(*(_QWORD *)(*v12 + 40) + 28LL);
  if ( *(_DWORD *)NextHopFromPath != 1634496585 )
  {
    if ( *(_DWORD *)(NextHopFromPath + 36) == 3 )
      goto LABEL_7;
    v14 = *(__int64 (__fastcall **)(signed __int64))(*(_QWORD *)(v12[14] + 24) + 104LL);
    if ( !v14 )
      goto LABEL_7;
    v15 = v14(v12[13]);
    if ( v15 == 2 )
    {
      v9 = Ipv4Global;
    }
    else
    {
      if ( v15 != 23 )
      {
        if ( v15 )
        {
LABEL_34:
          memset(v29, 0, 0x88uLL);
          LOWORD(v29[0]) = v13;
          v21 = (UCHAR *)(NextHopFromPath + 136);
          if ( v13 == 2 )
          {
            HIDWORD(v29[0]) = *(_DWORD *)v21;
            v22 = Ipv4AddressType(v21);
          }
          else
          {
            *(_OWORD *)&v29[1] = *(_OWORD *)v21;
            v22 = Ipv6AddressType((__int16 *)v21);
          }
          if ( v22 != 1 )
          {
            v10 = -1073741503;
            goto LABEL_46;
          }
          v24 = *(__int64 (__fastcall **)(signed __int64, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD))(*(_QWORD *)(v12[14] + 24) + 96LL);
          if ( v24 )
          {
            LOBYTE(v23) = a5;
            v10 = v24(v12[13], 0LL, 0LL, v23, v29, 136, 0LL, 0);
            if ( !v10 )
            {
              _InterlockedCompareExchange64(
                (volatile signed __int64 *)(NextHopFromPath + 104),
                v29[16],
                *(_QWORD *)(NextHopFromPath + 104));
              if ( v9 )
              {
                InterfaceByLuid = IppFindInterfaceByLuid((__int64)v9, &v29[16]);
                *a3 = InterfaceByLuid;
                if ( !InterfaceByLuid )
                  v10 = -1073741275;
              }
              v26 = *(_QWORD *)(NextHopFromPath + 104);
              *a4 = v26;
              if ( !v26 )
                v10 = -1073741275;
            }
            goto LABEL_46;
          }
          goto LABEL_7;
        }
        if ( *(_QWORD *)(NextHopFromPath + 104) && *(_QWORD *)(NextHopFromPath + 112) == v12[9] )
        {
          v18 = 0;
        }
        else
        {
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(NextHopFromPath + 112),
            v12[9],
            *(_QWORD *)(NextHopFromPath + 112));
          v18 = 1;
        }
LABEL_28:
        if ( !v18 )
        {
          if ( v9 )
          {
            v19 = IppFindInterfaceByLuid((__int64)v9, (_QWORD *)(NextHopFromPath + 104));
            *a3 = v19;
            v10 = v19 == 0LL ? 0xC0000225 : 0;
          }
          v20 = *(_QWORD *)(NextHopFromPath + 104);
          if ( !v20 )
            v10 = -1073741275;
          *a4 = v20;
          goto LABEL_46;
        }
        goto LABEL_34;
      }
      v9 = Ipv6Global;
    }
    CompartmentById = IppFindCompartmentById((__int64)v9, *(_DWORD *)*v12);
    if ( !CompartmentById )
    {
      v10 = -1073741275;
      goto LABEL_46;
    }
    v16 = *((int *)CompartmentById + 5);
    v17 = *(_QWORD *)(NextHopFromPath + 112);
    if ( v17 == v16 && *(_QWORD *)(NextHopFromPath + 104) )
    {
      v18 = 0;
    }
    else
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(NextHopFromPath + 112), v16, v17);
      v18 = 1;
    }
    v7 = 1;
    if ( !*v9 )
    {
      v10 = -1073741436;
      goto LABEL_46;
    }
    goto LABEL_28;
  }
  if ( *(_DWORD *)(NextHopFromPath + 24) != 3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
    v10 = 0;
    *a3 = *(volatile signed __int32 **)(NextHopFromPath + 8);
    goto LABEL_46;
  }
LABEL_7:
  v10 = -1073741637;
LABEL_46:
  if ( v27 )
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
    IppDereferenceCompartment((PVOID)CompartmentById);
  return v10;
}
