/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C0068D08
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0068AD0 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IpNlpReferenceNextHop @ 0x1C00375A0 (IpNlpReferenceNextHop.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C008F4BC (IppCanonicalizeScopeId.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppFindAddressInScope @ 0x1C00BFA4C (IppFindAddressInScope.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0179434 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppInsertDiscoveryContext @ 0x1C01973C0 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  volatile signed __int32 *v4; // r15
  __int64 v6; // r14
  volatile signed __int32 *v7; // r13
  __int64 v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rdi
  unsigned int v12; // edx
  unsigned int v13; // r10d
  _QWORD **v14; // rax
  _QWORD *i; // rcx
  int v16; // r8d
  __int64 v17; // rax
  IN6_ADDR *v18; // rdx
  __int64 (__fastcall *v19)(IN6_ADDR *); // rax
  int v20; // eax
  int v21; // r8d
  volatile signed __int32 v22; // eax
  IN6_ADDR *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rdi
  __int64 v26; // r9
  _QWORD *j; // r8
  int v28; // edi
  int InterfaceScopeZoneInline; // eax
  int Path; // ebx
  __int64 v31; // rbx
  KIRQL v32; // al
  unsigned int LockArray_high; // ecx
  unsigned int v34; // r14d
  __int64 v35; // r14
  int AllParameters; // eax
  int v37; // ecx
  __int64 v38; // rdx
  bool v39; // zf
  BOOLEAN v41; // al
  __int64 AddressInScope; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdi
  int v46; // eax
  __int64 v47; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v49; // rbx
  __int64 v50; // r12
  __int64 v51; // rdx
  __int64 v52; // rax
  KIRQL v53; // di
  __int64 v54; // rdx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqlb; // [rsp+60h] [rbp-A0h]
  char v58; // [rsp+61h] [rbp-9Fh]
  char v59; // [rsp+62h] [rbp-9Eh]
  char v60; // [rsp+63h] [rbp-9Dh]
  __int64 v61; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v62; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+74h] [rbp-8Ch]
  __int64 v64; // [rsp+78h] [rbp-88h]
  unsigned __int64 v65; // [rsp+80h] [rbp-80h]
  IN6_ADDR *a; // [rsp+88h] [rbp-78h]
  PVOID Context; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h]
  __int64 v71; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v74[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v75[608]; // [rsp+170h] [rbp+70h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v71 = a3;
  v64 = a2;
  v60 = 0;
  v59 = 0;
  LOBYTE(v63) = 0;
  v6 = 0LL;
  v61 = 0LL;
  v7 = 0LL;
  Context = 0LL;
  v68 = 0LL;
  memset(v75, 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = 0;
  v69 = 0LL;
  v62 = 0;
  v70 = 0LL;
  v58 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) == 16 )
    {
      v10 = v64 + 17736;
      *(_QWORD *)(v8 + 8) = 0LL;
      NewIrql = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v11 = v64;
      v12 = 0;
      v13 = *(_DWORD *)(v64 + 17724);
      if ( v13 )
      {
        do
        {
          v14 = (_QWORD **)(*(_QWORD *)(v64 + 17728) + 16LL * v12);
          for ( i = *v14; i != v14; i = (_QWORD *)*i )
          {
            v16 = *((_DWORD *)i - 12);
            if ( v16 > 0 && (!v4 || v16 < *v4) )
            {
              v4 = (volatile signed __int32 *)(i - 6);
              if ( v16 == 1 )
                goto LABEL_11;
            }
          }
          ++v12;
        }
        while ( v12 < v13 );
LABEL_11:
        v11 = v64;
        if ( v4 )
          _InterlockedIncrement(v4 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 17744));
      KeLowerIrql(NewIrql);
      if ( v4 )
      {
        if ( *(_WORD *)v3 == 23 )
        {
          v9 = *(_DWORD *)(v3 + 24);
          v17 = 8LL;
        }
        else
        {
          if ( *(_WORD *)v3 != 2 )
          {
            AllParameters = -1073741811;
            Path = -1073741811;
            goto LABEL_130;
          }
          v17 = 4LL;
        }
        v18 = (IN6_ADDR *)(v17 + v3);
        v65 = *((_QWORD *)v4 + 5);
        v19 = *(__int64 (__fastcall **)(IN6_ADDR *))(v65 + 152);
        a = v18;
        v20 = v19(v18);
        if ( v9 >= 0x10000000 )
        {
          if ( v9 >> 28 != v20 )
            goto LABEL_102;
          v21 = 0xFFFFFFF;
        }
        else
        {
          v21 = 0xFFFFFFF;
          v9 = v9 & 0xFFFFFFF | (v20 << 28);
        }
        if ( (v9 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v9 & 0xFFFFFFF) != 0 )
            goto LABEL_102;
          v22 = *v4;
          v23 = a;
          goto LABEL_21;
        }
        v23 = a;
        if ( *(_WORD *)(v65 + 28) == 23 )
        {
          v41 = IN6_IS_ADDR_LOOPBACK(a);
        }
        else
        {
          if ( a->u.Byte[0] == 127 )
          {
LABEL_88:
            if ( (v9 & v21) != 0 )
              goto LABEL_102;
            v22 = *((_DWORD *)v4 + 7);
LABEL_21:
            v9 ^= v21 & (v9 ^ v22);
            goto LABEL_22;
          }
          v41 = 0;
        }
        if ( !v41 )
        {
LABEL_22:
          if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v11 + 160))(v23) )
          {
            if ( *(_WORD *)(v3 + 128) == 23 )
            {
              v62 = *(_DWORD *)(v3 + 152);
              v24 = 136LL;
            }
            else
            {
              v24 = 132LL;
            }
            v25 = (_QWORD *)(v24 + v3);
            if ( (*(unsigned int (__fastcall **)(__int64))(v64 + 160))(v24 + v3) )
            {
              if ( (unsigned __int8)IppCanonicalizeScopeId(v4, v25, &v62, v26) && *(_WORD *)(v3 + 128) == *(_WORD *)v3 )
              {
                AddressInScope = IppFindAddressInScope(v4, v62, v25);
                v70 = AddressInScope;
                if ( !AddressInScope )
                {
                  Path = -1073741275;
                  *(_DWORD *)v8 = -1073741275;
                  goto LABEL_67;
                }
                v58 = 1;
                if ( *(_DWORD *)(AddressInScope + 24) != 1 )
                {
                  Path = -1073741811;
                  *(_DWORD *)v8 = -1073741811;
                  goto LABEL_97;
                }
                v7 = *(volatile signed __int32 **)(AddressInScope + 8);
                _InterlockedAdd(v7 + 36, 1u);
LABEL_34:
                v28 = (int)a;
                if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(*((_QWORD *)v4 + 5) + 160LL))(a) )
                {
                  if ( !v7 )
                    goto LABEL_38;
                  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v7, v9 >> 28);
                  if ( (v9 & 0xFFFFFFF) == 0 )
                  {
                    v9 ^= (v9 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
LABEL_38:
                    Path = IppFindOrCreatePath((_DWORD)v4, v28, v9, (_DWORD)v7, 0LL, (__int64)&v61);
                    if ( Path == -1073741275 )
                      Path = -1073741252;
                    if ( Path < 0 )
                      goto LABEL_128;
                    v60 = 1;
                    v31 = **(_QWORD **)(*(_QWORD *)v61 + 8LL) + 768LL;
                    v32 = KfRaiseIrql(2u);
                    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                    v34 = *(_DWORD *)(v31 + 8);
                    NewIrqlb = v32;
                    memset(&v73, 0, sizeof(v73));
                    v65 = LockArray_high;
                    v35 = ((LockArray_high & v34) + 1LL) << 6;
                    _InterlockedAdd((volatile signed __int32 *)(v35 + v31), 1u);
                    if ( !KeTestSpinLock((PKSPIN_LOCK)v31) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v35 + v31));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v31, &v73);
                      _InterlockedIncrement((volatile signed __int32 *)(v35 + v31));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
                    }
                    v6 = *(_QWORD *)(v61 + 168);
                    if ( v6 )
                    {
                      if ( *(_DWORD *)v6 == 1634496585 )
                      {
                        CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
                      }
                      else if ( *(_DWORD *)v6 == 1701736521 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
                      }
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v65 & *(_DWORD *)(v31 + 8)) + 1LL) << 6)
                                                                    + v31));
                    KeLowerIrql(NewIrqlb);
                    if ( !v6 )
                    {
                      Path = -1073741275;
                      *(_DWORD *)v8 = -1073741275;
                      goto LABEL_51;
                    }
                    v59 = 1;
                    v68 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                    AllParameters = NsiGetAllParameters(
                                      1LL,
                                      &NPI_MS_NDIS_MODULEID,
                                      0LL,
                                      &v68,
                                      8,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      v75,
                                      600);
                    Path = AllParameters;
                    if ( !AllParameters )
                    {
                      if ( v75[552] )
                      {
                        *(_DWORD *)v8 = 0;
                        *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL);
                        goto LABEL_51;
                      }
                      v44 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
                      if ( *(_DWORD *)(v44 + 20) == 131 && *(int *)(v44 + 24) <= 2 )
                      {
                        Path = -1073741637;
LABEL_128:
                        *(_DWORD *)v8 = Path;
                        goto LABEL_51;
                      }
                      if ( !*(_BYTE *)(v3 + 276) )
                      {
                        Path = 0;
                        *(_DWORD *)v8 = -1073741608;
                        goto LABEL_51;
                      }
                      v45 = v61;
                      Path = IppInspectQueryRealNextHopInterfaceInternal(
                               v6,
                               v61,
                               (unsigned int)&Context,
                               (unsigned int)&v69,
                               1);
                      v46 = (unsigned __int8)v63;
                      if ( Context )
                        v46 = 1;
                      v63 = v46;
                      if ( Path == -1073741802 )
                      {
                        v47 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 40LL);
                        if ( *(_DWORD *)(v47 + 20) == 131 && *(_DWORD *)(v47 + 24) == 14 )
                        {
                          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                          v65 = (unsigned __int64)PoolWithTag;
                          v49 = PoolWithTag;
                          if ( !PoolWithTag )
                          {
                            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                              McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                            Path = -1073741670;
                            goto LABEL_128;
                          }
                          memset(PoolWithTag, 0, 0x38uLL);
                          IpNlpReferenceNextHop((unsigned int *)v6);
                          v49[2] = v6;
                          _InterlockedAdd((volatile signed __int32 *)(v45 + 80), 1u);
                          v50 = v64;
                          v51 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                          v52 = v61;
                          *(_DWORD *)(v61 + 84) = (v51 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v51) >> 1)) >> 8;
                          v49[3] = v52;
                          v49[4] = v71;
                          v53 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v50 + 20776));
                          IppInsertDiscoveryContext(v50 + 20664, v54, v65);
                          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v50 + 20776));
                          IppResolveNeighbor(v6, 0LL, 1LL, 0LL);
                          *(_DWORD *)v8 = 259;
                          Path = 0;
                          KeLowerIrql(v53);
LABEL_126:
                          *(_QWORD *)(v8 + 8) = v69;
                        }
                      }
                      else
                      {
                        if ( Path == -1073676247 )
                          Path = -1073741252;
                        if ( Path >= 0 )
                          goto LABEL_126;
                      }
LABEL_51:
                      if ( !v58 )
                      {
LABEL_52:
                        if ( v7 )
                          IppDereferenceInterface((PVOID)v7);
                        if ( (_BYTE)v63 )
                          IppDereferenceInterface(Context);
                        if ( v59 )
                        {
                          if ( *(_DWORD *)v6 == 1634496585 )
                          {
                            IppDereferenceLocalAddress(v6);
                          }
                          else if ( *(_DWORD *)v6 == 1701736521 )
                          {
                            v37 = *(_DWORD *)(v6 + 4);
                            if ( v37 == 2 )
                            {
                              v37 = 2;
                              if ( (*(_BYTE *)(v6 + 69) & 9) == 8 )
                              {
                                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 308LL), 1u);
                                _InterlockedAdd(
                                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 336LL) + 56LL),
                                  1u);
                                v37 = *(_DWORD *)(v6 + 4);
                              }
                            }
                            if ( v37 <= 0 )
                              goto LABEL_134;
                            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF) == 1 )
                              IppCleanupNeighbor(v6);
                          }
                        }
                        if ( v60 )
                        {
                          v38 = v61;
                          v39 = *(_DWORD *)(v61 + 80) == 0;
                          *(_DWORD *)(v61 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                          if ( v39 )
                            goto LABEL_134;
                          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 80), 0xFFFFFFFF) == 1 )
                          {
                            IppCleanupPathForReuse(v61);
                            FsbFree(v61);
                          }
                        }
LABEL_67:
                        if ( *((int *)v4 + 8) > 0 )
                        {
                          if ( _InterlockedExchangeAdd(v4 + 8, 0xFFFFFFFF) == 1 )
                            IoQueueWorkItem(
                              *((PIO_WORKITEM *)v4 + 16),
                              IppCleanupCompartmentWorkerRoutine,
                              DelayedWorkQueue,
                              (PVOID)v4);
                          return (unsigned int)Path;
                        }
LABEL_134:
                        KeBugCheck(0x1Cu);
                      }
LABEL_97:
                      IppDereferenceLocalAddress(v70);
                      goto LABEL_52;
                    }
LABEL_130:
                    *(_DWORD *)v8 = AllParameters;
                    goto LABEL_51;
                  }
                  if ( (v9 & 0xFFFFFFF) == InterfaceScopeZoneInline )
                    goto LABEL_38;
                }
                Path = -1073741305;
                goto LABEL_128;
              }
            }
            else
            {
              memset(v74, 0, sizeof(v74));
              if ( *(_WORD *)(v3 + 128) == 23 )
              {
                v43 = *v25 - v74[0];
                if ( *v25 == v74[0] )
                  v43 = v25[1] - v74[1];
                if ( !v43 )
                  goto LABEL_28;
              }
              else if ( *(_DWORD *)v25 == LODWORD(v74[0]) )
              {
LABEL_28:
                if ( *(_QWORD *)(v3 + 256) )
                {
                  NewIrqla = KfRaiseIrql(2u);
                  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v64 + 17752));
                  for ( j = *(_QWORD **)(v64 + 17768); j != (_QWORD *)(v64 + 17768); j = (_QWORD *)*j )
                  {
                    v7 = (volatile signed __int32 *)(j - 19);
                    if ( *(_QWORD *)(v3 + 256) == *(j - 17) )
                    {
                      _InterlockedIncrement(v7 + 36);
                      goto LABEL_33;
                    }
                  }
                  v7 = 0LL;
LABEL_33:
                  _InterlockedDecrement((volatile signed __int32 *)(v64 + 17760));
                  KeLowerIrql(NewIrqla);
                  if ( !v7 )
                  {
                    Path = -1073741811;
                    *(_DWORD *)v8 = -1073741811;
                    goto LABEL_52;
                  }
                }
                goto LABEL_34;
              }
            }
          }
LABEL_102:
          Path = -1073741811;
          *(_DWORD *)v8 = -1073741811;
          goto LABEL_67;
        }
        goto LABEL_88;
      }
      Path = -1073741275;
      *(_DWORD *)v8 = -1073741275;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
    return (unsigned int)Path;
  }
  return 3221225485LL;
}
