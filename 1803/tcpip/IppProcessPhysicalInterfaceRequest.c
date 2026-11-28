/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0030A50 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IpNlpReferenceNextHop @ 0x1C0027890 (IpNlpReferenceNextHop.c)
 *     IppReferencePath @ 0x1C002EEB8 (IppReferencePath.c)
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     IppValidateRouteLookup @ 0x1C00312F8 (IppValidateRouteLookup.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFindAddressInScope @ 0x1C014D998 (IppFindAddressInScope.c)
 *     IppInsertDiscoveryContext @ 0x1C016E120 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  _QWORD *v12; // rbx
  bool v13; // zf
  int Path; // eax
  __int64 v15; // rdx
  int *v16; // r13
  int RealNextHopInterfaceInternal; // ebx
  __int64 NextHopFromPath; // rax
  __int64 v19; // rdx
  __int64 AddressInScope; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rbx
  KIRQL v31; // di
  __int64 v32; // rdx
  char v33; // [rsp+60h] [rbp-A0h]
  char v34; // [rsp+61h] [rbp-9Fh]
  char v35; // [rsp+62h] [rbp-9Eh]
  int *Context; // [rsp+68h] [rbp-98h]
  unsigned int v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+74h] [rbp-8Ch] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  unsigned int v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  PVOID v43; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  _QWORD v48[92]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v47 = a3;
  v42 = a2;
  v35 = 0;
  v34 = 0;
  LOBYTE(v39) = 0;
  v41 = 0LL;
  v6 = 0LL;
  v43 = 0LL;
  InterfaceByLuid = 0LL;
  v44 = 0LL;
  memset(&v48[16], 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v45 = 0LL;
  v38 = 0;
  v37 = 0;
  v46 = 0LL;
  v33 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v8 + 8) = 0LL;
    Context = (int *)IppGetNextCompartment(a2, 0LL, 0LL);
    if ( !Context )
    {
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v8 = -1073741275;
      return (unsigned int)RealNextHopInterfaceInternal;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v38 = *(_DWORD *)(v3 + 24);
      v9 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        Path = -1073741811;
        v16 = Context;
        RealNextHopInterfaceInternal = -1073741811;
        goto LABEL_77;
      }
      v9 = 4LL;
    }
    v10 = v9 + v3;
    if ( IppCanonicalizeScopeId(Context, v9 + v3, (int *)&v38)
      && (*(unsigned int (__fastcall **)(__int64))(v42 + 176))(v10) )
    {
      if ( *(_WORD *)(v3 + 128) == 23 )
      {
        v37 = *(_DWORD *)(v3 + 152);
        v11 = 136LL;
      }
      else
      {
        v11 = 132LL;
      }
      v12 = (_QWORD *)(v11 + v3);
      if ( (*(unsigned int (__fastcall **)(__int64))(v42 + 176))(v11 + v3) )
      {
        if ( IppCanonicalizeScopeId(Context, (__int64)v12, (int *)&v37) && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
        {
          AddressInScope = IppFindAddressInScope(Context, v37, v12);
          v46 = AddressInScope;
          if ( AddressInScope )
          {
            v33 = 1;
            if ( *(_DWORD *)(AddressInScope + 24) != 1 )
            {
              v16 = Context;
              RealNextHopInterfaceInternal = -1073741811;
              *(_DWORD *)v8 = -1073741811;
              goto LABEL_51;
            }
            InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
            _InterlockedAdd(InterfaceByLuid + 36, 1u);
            goto LABEL_16;
          }
          v16 = Context;
          RealNextHopInterfaceInternal = -1073741275;
          *(_DWORD *)v8 = -1073741275;
LABEL_37:
          IppDereferenceCompartment(v16);
          return (unsigned int)RealNextHopInterfaceInternal;
        }
      }
      else
      {
        memset(v48, 0, 0x80uLL);
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v22 = *v12 - v48[0];
          if ( *v12 == v48[0] )
            v22 = v12[1] - v48[1];
          v13 = v22 == 0;
        }
        else
        {
          v13 = *(_DWORD *)v12 == LODWORD(v48[0]);
        }
        if ( v13
          && (!*(_QWORD *)(v3 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v42, (_QWORD *)(v3 + 256))) != 0LL) )
        {
LABEL_16:
          v40 = v38;
          Path = IppValidateRouteLookup((_DWORD)Context, v10, (unsigned int)&v40, (_DWORD)InterfaceByLuid, 0LL);
          if ( Path < 0 )
          {
            v16 = Context;
          }
          else
          {
            v15 = v10;
            v16 = Context;
            Path = IppFindOrCreatePath(Context, v15, v40, InterfaceByLuid, 0LL);
            if ( Path == -1073741275 )
              Path = -1073741252;
          }
          RealNextHopInterfaceInternal = Path;
          if ( Path >= 0 )
          {
            v35 = 1;
            NextHopFromPath = IppGetNextHopFromPath(v41);
            v6 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              RealNextHopInterfaceInternal = -1073741275;
              *(_DWORD *)v8 = -1073741275;
              goto LABEL_24;
            }
            v34 = 1;
            v44 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
            Path = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
            RealNextHopInterfaceInternal = Path;
            if ( !Path )
            {
              if ( LOBYTE(v48[85]) )
              {
                *(_DWORD *)v8 = 0;
                *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                goto LABEL_24;
              }
              v23 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
              if ( *(_DWORD *)(v23 + 20) == 131 && *(int *)(v23 + 24) <= 2 )
              {
                RealNextHopInterfaceInternal = -1073741637;
LABEL_62:
                *(_DWORD *)v8 = RealNextHopInterfaceInternal;
                goto LABEL_24;
              }
              if ( !*(_BYTE *)(v3 + 276) )
              {
                RealNextHopInterfaceInternal = 0;
                *(_DWORD *)v8 = -1073741608;
                goto LABEL_24;
              }
              v24 = v41;
              RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                               v6,
                                               v41,
                                               (unsigned int)&v43,
                                               (unsigned int)&v45,
                                               1);
              v25 = (unsigned __int8)v39;
              if ( v43 )
                v25 = 1;
              v39 = v25;
              if ( RealNextHopInterfaceInternal == -1073741802 )
              {
                v26 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
                if ( *(_DWORD *)(v26 + 20) == 131 && *(_DWORD *)(v26 + 24) == 14 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                  v28 = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    RealNextHopInterfaceInternal = -1073741670;
                    goto LABEL_62;
                  }
                  memset(PoolWithTag, 0, 0x38uLL);
                  IpNlpReferenceNextHop((unsigned int *)v6);
                  v28[2] = v6;
                  IppReferencePath(v24);
                  v29 = v47;
                  v30 = v42;
                  v28[3] = v24;
                  v28[4] = v29;
                  v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v30 + 20888));
                  IppInsertDiscoveryContext(v30 + 20776, v32, v28);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v30 + 20888));
                  IppResolveNeighbor(v6, 0LL, 1, 0);
                  *(_DWORD *)v8 = 259;
                  RealNextHopInterfaceInternal = 0;
                  KeLowerIrql(v31);
                  goto LABEL_75;
                }
              }
              else
              {
                if ( RealNextHopInterfaceInternal == -1073676247 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
LABEL_75:
                  *(_QWORD *)(v8 + 8) = v45;
              }
LABEL_24:
              if ( !v33 )
              {
LABEL_25:
                if ( InterfaceByLuid )
                  IppDereferenceInterface((PVOID)InterfaceByLuid);
                if ( (_BYTE)v39 )
                  IppDereferenceInterface(v43);
                if ( v34 )
                {
                  if ( *(_DWORD *)v6 == 1634496585 )
                  {
                    IppDereferenceLocalAddress(v6);
                  }
                  else if ( *(_DWORD *)v6 == 1701736521 )
                  {
                    IppDereferenceNeighbor(v6);
                  }
                }
                if ( v35 )
                {
                  v19 = v41;
                  v13 = *(_DWORD *)(v41 + 136) == 0;
                  *(_DWORD *)(v41 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                  if ( v13 )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 136), 0xFFFFFFFF) == 1 )
                  {
                    IppCleanupPathForReuse(v41);
                    FsbFree(v41);
                  }
                }
                goto LABEL_37;
              }
LABEL_51:
              IppDereferenceLocalAddress(v46);
              goto LABEL_25;
            }
          }
LABEL_77:
          *(_DWORD *)v8 = Path;
          goto LABEL_24;
        }
      }
    }
    v16 = Context;
    RealNextHopInterfaceInternal = -1073741811;
    *(_DWORD *)v8 = -1073741811;
    goto LABEL_37;
  }
  return 3221225485LL;
}
