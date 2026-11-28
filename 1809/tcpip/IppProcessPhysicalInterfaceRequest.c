/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0060C8C
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0060660 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C00603C8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppCanonicalizeScopeId @ 0x1C0070988 (IppCanonicalizeScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0070A2C (IppValidateRouteLookup.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IpNlpReferenceNextHop @ 0x1C008D150 (IpNlpReferenceNextHop.c)
 *     IppGetNextCompartment @ 0x1C009A6F4 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppFindAddressInScope @ 0x1C017A370 (IppFindAddressInScope.c)
 *     IppInsertDiscoveryContext @ 0x1C0195C50 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // r15
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 v8; // rdi
  __int64 v9; // rsi
  void *NextCompartment; // r13
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rbx
  bool v16; // zf
  __int64 v17; // rbx
  int AllParameters; // eax
  int RealNextHopInterfaceInternal; // ebx
  __int64 NextHopFromPath; // rax
  __int64 v21; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v29; // r14
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rax
  KIRQL v33; // di
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // [rsp+60h] [rbp-A0h]
  char v37; // [rsp+61h] [rbp-9Fh]
  char v38; // [rsp+62h] [rbp-9Eh]
  __int64 AddressInScope; // [rsp+68h] [rbp-98h]
  unsigned int v40; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+74h] [rbp-8Ch] BYREF
  int v42; // [rsp+78h] [rbp-88h]
  unsigned int v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  PVOID Context; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-58h]
  __int64 v49; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-48h]
  __int64 v51; // [rsp+C0h] [rbp-40h]
  _QWORD v52[92]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v51 = a3;
  v46 = a2;
  v45 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  v38 = 0;
  v37 = 0;
  v6 = 0LL;
  LOBYTE(v42) = 0;
  InterfaceByLuid = 0LL;
  Context = 0LL;
  memset(&v52[16], 0, 0x258uLL);
  AddressInScope = 0LL;
  v8 = 0LL;
  v36 = 0;
  v9 = *(_QWORD *)(a1 + 56);
  v49 = 0LL;
  v41 = 0;
  v40 = 0;
  if ( v9 )
  {
    if ( *(_DWORD *)(a1 + 64) != 16 )
      return (unsigned int)-1073741306;
    *(_QWORD *)(v9 + 8) = 0LL;
    NextCompartment = (void *)IppGetNextCompartment(a2, 0LL, 0LL);
    if ( !NextCompartment )
    {
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v9 = -1073741275;
      return (unsigned int)RealNextHopInterfaceInternal;
    }
    if ( *(_WORD *)v3 == 23 )
    {
      v41 = *(_DWORD *)(v3 + 24);
      v11 = 8LL;
    }
    else
    {
      if ( *(_WORD *)v3 != 2 )
      {
        RealNextHopInterfaceInternal = -1073741811;
        *(_DWORD *)v9 = -1073741811;
LABEL_26:
        if ( !v36 )
        {
LABEL_27:
          if ( InterfaceByLuid )
            IppDereferenceInterface((PVOID)InterfaceByLuid);
          if ( (_BYTE)v42 )
            IppDereferenceInterface(Context);
          if ( v37 )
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
          if ( v38 )
          {
            v21 = v44;
            *(_DWORD *)(v44 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( !*(_DWORD *)(v21 + 80) )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 80), 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathForReuse(v44);
              FsbFree(v44);
            }
          }
          goto LABEL_39;
        }
LABEL_53:
        IppDereferenceLocalAddress(v8);
        goto LABEL_27;
      }
      v11 = 4LL;
    }
    v12 = v11 + v3;
    v50 = v11 + v3;
    if ( (unsigned __int8)IppCanonicalizeScopeId(NextCompartment, v11 + v3, &v41) )
    {
      v13 = v46;
      if ( (*(unsigned int (__fastcall **)(__int64))(v46 + 168))(v12) )
      {
        if ( *(_WORD *)(v3 + 128) == 23 )
        {
          v40 = *(_DWORD *)(v3 + 152);
          v14 = 136LL;
        }
        else
        {
          v14 = 132LL;
        }
        v15 = (_QWORD *)(v14 + v3);
        if ( (*(unsigned int (__fastcall **)(__int64))(v13 + 168))(v14 + v3) )
        {
          if ( (unsigned __int8)IppCanonicalizeScopeId(NextCompartment, v15, &v40)
            && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
          {
            AddressInScope = IppFindAddressInScope(NextCompartment, v40, v15);
            v8 = AddressInScope;
            if ( AddressInScope )
            {
              v36 = 1;
              if ( *(_DWORD *)(AddressInScope + 24) != 1 )
              {
                *(_DWORD *)v9 = -1073741811;
                RealNextHopInterfaceInternal = -1073741811;
                goto LABEL_53;
              }
              InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
              _InterlockedAdd(InterfaceByLuid + 36, 1u);
              v45 = v44;
              goto LABEL_16;
            }
            RealNextHopInterfaceInternal = -1073741275;
            *(_DWORD *)v9 = -1073741275;
LABEL_39:
            IppDereferenceCompartment(NextCompartment);
            return (unsigned int)RealNextHopInterfaceInternal;
          }
        }
        else
        {
          memset(v52, 0, 0x80uLL);
          if ( *(_WORD *)(v3 + 128) == 23 )
          {
            v23 = *v15 - v52[0];
            if ( *v15 == v52[0] )
              v23 = v15[1] - v52[1];
            v16 = v23 == 0;
          }
          else
          {
            v16 = *(_DWORD *)v15 == LODWORD(v52[0]);
          }
          if ( v16
            && (!*(_QWORD *)(v3 + 256) || (InterfaceByLuid = IppFindInterfaceByLuid(v13, (_QWORD *)(v3 + 256))) != 0LL) )
          {
LABEL_16:
            v17 = v50;
            v43 = v41;
            AllParameters = IppValidateRouteLookup(
                              (_DWORD)NextCompartment,
                              v50,
                              (unsigned int)&v43,
                              (_DWORD)InterfaceByLuid,
                              0LL);
            if ( AllParameters >= 0 )
            {
              AllParameters = IppFindOrCreatePath(NextCompartment, v17, v43, InterfaceByLuid, 0LL, &v44);
              if ( AllParameters == -1073741275 )
                AllParameters = -1073741252;
              v45 = v44;
            }
            RealNextHopInterfaceInternal = AllParameters;
            if ( AllParameters < 0 )
              goto LABEL_59;
            v38 = 1;
            NextHopFromPath = IppGetNextHopFromPath();
            v6 = NextHopFromPath;
            if ( !NextHopFromPath )
            {
              RealNextHopInterfaceInternal = -1073741275;
              *(_DWORD *)v9 = -1073741275;
              goto LABEL_25;
            }
            v37 = 1;
            v48 = *(_QWORD *)(*(_QWORD *)(NextHopFromPath + 8) + 16LL);
            AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
            RealNextHopInterfaceInternal = AllParameters;
            if ( AllParameters )
            {
LABEL_59:
              *(_DWORD *)v9 = AllParameters;
              goto LABEL_25;
            }
            if ( LOBYTE(v52[85]) )
            {
              *(_DWORD *)v9 = 0;
              *(_QWORD *)(v9 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
LABEL_25:
              v8 = AddressInScope;
              goto LABEL_26;
            }
            v24 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
            if ( *(_DWORD *)(v24 + 20) == 131 && *(int *)(v24 + 24) <= 2 )
            {
              RealNextHopInterfaceInternal = -1073741637;
LABEL_65:
              *(_DWORD *)v9 = RealNextHopInterfaceInternal;
              goto LABEL_25;
            }
            if ( !*(_BYTE *)(v3 + 276) )
            {
              RealNextHopInterfaceInternal = 0;
              *(_DWORD *)v9 = -1073741608;
              goto LABEL_25;
            }
            v25 = v45;
            RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                             v6,
                                             v45,
                                             (unsigned int)&Context,
                                             (unsigned int)&v49,
                                             1);
            v26 = (unsigned __int8)v42;
            if ( Context )
              v26 = 1;
            v42 = v26;
            if ( RealNextHopInterfaceInternal == -1073741802 )
            {
              v27 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
              if ( *(_DWORD *)(v27 + 20) != 131 || *(_DWORD *)(v27 + 24) != 14 )
                goto LABEL_25;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
              v29 = PoolWithTag;
              if ( !PoolWithTag )
              {
                RealNextHopInterfaceInternal = -1073741670;
                goto LABEL_65;
              }
              memset(PoolWithTag, 0, 0x38uLL);
              IpNlpReferenceNextHop(v6);
              v29[2] = v6;
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 80));
              v30 = v46;
              v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              v32 = v44;
              *(_DWORD *)(v44 + 84) = (v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1)) >> 8;
              v29[3] = v32;
              v29[4] = v51;
              v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v30 + 22880));
              IppInsertDiscoveryContext(v30 + 22768, v34, v29);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v30 + 22880));
              LOBYTE(v35) = 1;
              IppResolveNeighbor(v6, 0LL, v35, 0LL);
              *(_DWORD *)v9 = 259;
              RealNextHopInterfaceInternal = 0;
              KeLowerIrql(v33);
            }
            else
            {
              if ( RealNextHopInterfaceInternal == -1073676247 )
                RealNextHopInterfaceInternal = -1073741252;
              if ( RealNextHopInterfaceInternal < 0 )
                goto LABEL_25;
            }
            *(_QWORD *)(v9 + 8) = v49;
            goto LABEL_25;
          }
        }
      }
    }
    RealNextHopInterfaceInternal = -1073741811;
    *(_DWORD *)v9 = -1073741811;
    goto LABEL_39;
  }
  return 3221225485LL;
}
