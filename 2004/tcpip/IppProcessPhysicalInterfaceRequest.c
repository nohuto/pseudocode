/*
 * XREFs of IppProcessPhysicalInterfaceRequest @ 0x1C007A370
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C007A130 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppFindOrCreatePath @ 0x1C003D480 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C005AD70 (IppCleanupNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C0073BD0 (IpNlpReferenceNextHop.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScope @ 0x1C007C920 (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C007CA6C (IppCanonicalizeScopeId.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007DEC0 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindInterfaceByLuid @ 0x1C0091620 (IppFindInterfaceByLuid.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00917A4 (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152250 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInsertDiscoveryContext @ 0x1C017ABE4 (IppInsertDiscoveryContext.c)
 */

__int64 __fastcall IppProcessPhysicalInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // r13
  __int64 v7; // r14
  __int64 v8; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // r10d
  unsigned int v11; // edx
  _QWORD **v12; // rax
  _QWORD *i; // rcx
  int v14; // r8d
  __int64 v15; // rax
  void *v16; // r13
  int v17; // eax
  int v18; // r8d
  int v19; // eax
  __int64 v20; // rax
  _QWORD *v21; // rdi
  volatile signed __int32 *v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  int RealNextHopInterfaceInternal; // ebx
  __int64 v26; // rbx
  KIRQL v27; // al
  __int64 LockArray_high; // r13
  __int64 v29; // r14
  int AllParameters; // eax
  int v31; // ecx
  char *v32; // rdx
  bool v33; // zf
  __int64 AddressInScope; // rax
  __int64 v36; // rax
  int InterfaceScopeZoneInline; // eax
  __int64 v38; // rcx
  char *v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // r8
  _OWORD *PoolWithTag; // r13
  __int64 v43; // r12
  KSPIN_LOCK *v44; // rbx
  __int64 v45; // rdx
  char *v46; // rax
  KIRQL v47; // di
  __int64 v48; // rdx
  __int64 *v49; // rdi
  _DWORD *v50; // rcx
  unsigned int v51; // edx
  __int64 v52; // rax
  _DWORD *v53; // rcx
  void *v54; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+60h] [rbp-A0h]
  char v57; // [rsp+61h] [rbp-9Fh]
  char v58; // [rsp+62h] [rbp-9Eh]
  char v59; // [rsp+63h] [rbp-9Dh]
  bool v60; // [rsp+64h] [rbp-9Ch]
  unsigned int v61; // [rsp+68h] [rbp-98h] BYREF
  char *v62; // [rsp+70h] [rbp-90h] BYREF
  __int64 v63; // [rsp+78h] [rbp-88h]
  PVOID Context; // [rsp+80h] [rbp-80h]
  PVOID v65; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+90h] [rbp-70h] BYREF
  __int64 v67; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h]
  __int64 v69; // [rsp+A8h] [rbp-58h]
  __int64 v70; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v73[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v74[608]; // [rsp+170h] [rbp+70h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v70 = a3;
  v5 = a2;
  v63 = a2;
  v59 = 0;
  v58 = 0;
  v60 = 0;
  v62 = 0LL;
  v7 = 0LL;
  v65 = 0LL;
  Context = 0LL;
  v66 = 0LL;
  memset(v74, 0, 0x258uLL);
  v8 = *(_QWORD *)(a1 + 56);
  v9 = 0;
  v67 = 0LL;
  v61 = 0;
  v68 = 0LL;
  v57 = 0;
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 64) == 16 )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
      NewIrql = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd((volatile signed __int32 *)(v5 + 17744), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v10 = *(_DWORD *)(v5 + 17724);
      v11 = 0;
      if ( v10 )
      {
        do
        {
          v12 = (_QWORD **)(*(_QWORD *)(v5 + 17728) + 16LL * v11);
          for ( i = *v12; i != v12; i = (_QWORD *)*i )
          {
            v14 = *((_DWORD *)i - 12);
            if ( v14 > 0 && (!v4 || v14 < *(_DWORD *)v4) )
            {
              v4 = (__int64)(i - 6);
              if ( v14 == 1 )
                goto LABEL_11;
            }
          }
          ++v11;
        }
        while ( v11 < v10 );
LABEL_11:
        v5 = v63;
        if ( v4 )
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeLowerIrql(NewIrql);
      if ( v4 )
      {
        if ( *(_WORD *)v3 == 23 )
        {
          v9 = *(_DWORD *)(v3 + 24);
          v15 = 8LL;
        }
        else
        {
          if ( *(_WORD *)v3 != 2 )
          {
            RealNextHopInterfaceInternal = -1073741811;
            *(_DWORD *)v8 = -1073741811;
            goto LABEL_45;
          }
          v15 = 4LL;
        }
        v16 = (void *)(v15 + v3);
        v69 = *(_QWORD *)(v4 + 40);
        v17 = (*(__int64 (__fastcall **)(__int64))(v69 + 152))(v15 + v3);
        if ( v9 >> 28 )
        {
          if ( v9 >> 28 != v17 )
            goto LABEL_67;
          v18 = 0xFFFFFFF;
        }
        else
        {
          v18 = 0xFFFFFFF;
          v9 = v9 & 0xFFFFFFF | (v17 << 28);
        }
        if ( (v9 & 0xF0000000) == 0xE0000000 )
        {
          if ( (v9 & 0xFFFFFFF) != 0 )
            goto LABEL_67;
          v19 = *(_DWORD *)v4;
        }
        else
        {
          if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v69 + 28), v16) )
          {
LABEL_22:
            if ( !(*(unsigned int (__fastcall **)(void *))(v63 + 160))(v16) )
              goto LABEL_67;
            if ( *(_WORD *)(v3 + 128) == 23 )
            {
              v61 = *(_DWORD *)(v3 + 152);
              v20 = 136LL;
            }
            else
            {
              v20 = 132LL;
            }
            v21 = (_QWORD *)(v20 + v3);
            if ( (*(unsigned int (__fastcall **)(__int64))(v63 + 160))(v20 + v3) )
            {
              if ( !(unsigned __int8)IppCanonicalizeScopeId(v4, v21, &v61) || *(_WORD *)(v3 + 128) != *(_WORD *)v3 )
                goto LABEL_67;
              AddressInScope = IppFindAddressInScope(v4, v61, v21);
              v68 = AddressInScope;
              if ( !AddressInScope )
              {
                RealNextHopInterfaceInternal = -1073741275;
                *(_DWORD *)v8 = -1073741275;
                goto LABEL_60;
              }
              v57 = 1;
              if ( *(_DWORD *)(AddressInScope + 24) != 1 )
              {
                RealNextHopInterfaceInternal = -1073741811;
                *(_DWORD *)v8 = -1073741811;
                goto LABEL_86;
              }
              v22 = *(volatile signed __int32 **)(AddressInScope + 8);
              Context = (PVOID)v22;
              _InterlockedIncrement(v22 + 38);
            }
            else
            {
              memset(v73, 0, sizeof(v73));
              if ( *(_WORD *)(v3 + 128) == 23 )
              {
                v36 = *v21 - v73[0];
                if ( *v21 == v73[0] )
                  v36 = v21[1] - v73[1];
                if ( v36 )
                  goto LABEL_67;
              }
              else if ( *(_DWORD *)v21 != LODWORD(v73[0]) )
              {
                goto LABEL_67;
              }
              if ( !*(_QWORD *)(v3 + 256) )
              {
                v22 = 0LL;
                goto LABEL_30;
              }
              Context = (PVOID)IppFindInterfaceByLuid(v63, v3 + 256);
              v22 = (volatile signed __int32 *)Context;
              if ( !Context )
              {
LABEL_67:
                RealNextHopInterfaceInternal = -1073741811;
                *(_DWORD *)v8 = -1073741811;
                goto LABEL_60;
              }
            }
LABEL_30:
            if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)(v4 + 40) + 160LL))(v16) )
            {
              if ( !v22 )
                goto LABEL_32;
              InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v22, v9 >> 28, v23, v24);
              if ( (v9 & 0xFFFFFFF) == 0 )
              {
                v9 ^= (v9 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
                goto LABEL_32;
              }
              if ( (v9 & 0xFFFFFFF) == InterfaceScopeZoneInline )
              {
LABEL_32:
                RealNextHopInterfaceInternal = IppFindOrCreatePath(v4, v16, v9, v22, 0LL, &v62);
                if ( RealNextHopInterfaceInternal == -1073741275 )
                  RealNextHopInterfaceInternal = -1073741252;
                if ( RealNextHopInterfaceInternal >= 0 )
                {
                  v59 = 1;
                  v26 = **(_QWORD **)(*(_QWORD *)v62 + 8LL) + 768LL;
                  v27 = KfRaiseIrql(2u);
                  LODWORD(v7) = *(_DWORD *)(v26 + 8);
                  NewIrqla = v27;
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v29 = ((LockArray_high & v7) + 1) << 6;
                  memset(&v72, 0, sizeof(v72));
                  _InterlockedAdd((volatile signed __int32 *)(v29 + v26), 1u);
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v26) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v29 + v26));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26, &v72);
                    _InterlockedIncrement((volatile signed __int32 *)(v29 + v26));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
                  }
                  v7 = *((_QWORD *)v62 + 21);
                  if ( v7 )
                  {
                    if ( *(_DWORD *)v7 == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 32), 1LL);
                    }
                    else if ( *(_DWORD *)v7 == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v26 + 8))
                                                                    + 1LL) << 6)
                                                                  + v26));
                  KeLowerIrql(NewIrqla);
                  if ( !v7 )
                  {
                    RealNextHopInterfaceInternal = -1073741275;
                    *(_DWORD *)v8 = -1073741275;
                    goto LABEL_45;
                  }
                  v58 = 1;
                  v66 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                  AllParameters = NsiGetAllParameters(
                                    1LL,
                                    &NPI_MS_NDIS_MODULEID,
                                    0LL,
                                    &v66,
                                    8,
                                    0LL,
                                    0,
                                    0LL,
                                    0,
                                    v74,
                                    600);
                  RealNextHopInterfaceInternal = AllParameters;
                  if ( AllParameters )
                  {
                    *(_DWORD *)v8 = AllParameters;
                    goto LABEL_45;
                  }
                  if ( v74[552] )
                  {
                    *(_DWORD *)v8 = 0;
                    *(_QWORD *)(v8 + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
                    goto LABEL_45;
                  }
                  v38 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
                  if ( *(_DWORD *)(v38 + 20) == 131 && *(int *)(v38 + 24) <= 2 )
                  {
                    RealNextHopInterfaceInternal = -1073741637;
LABEL_104:
                    *(_DWORD *)v8 = RealNextHopInterfaceInternal;
                    goto LABEL_45;
                  }
                  if ( !*(_BYTE *)(v3 + 276) )
                  {
                    RealNextHopInterfaceInternal = 0;
                    *(_DWORD *)v8 = -1073741608;
                    goto LABEL_45;
                  }
                  v39 = v62;
                  RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                                   v7,
                                                   (_DWORD)v62,
                                                   (unsigned int)&v65,
                                                   (unsigned int)&v67,
                                                   1);
                  v60 = v65 != 0LL;
                  if ( RealNextHopInterfaceInternal == -1073741802 )
                  {
                    v40 = *(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL);
                    if ( *(_DWORD *)(v40 + 20) == 131 && *(_DWORD *)(v40 + 24) == 14 )
                    {
                      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
                      if ( !PoolWithTag )
                      {
                        if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
                          McTemplateK0z_EtwWriteTransfer(
                            &MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v41,
                            L"discovery context (IPNG)");
                        RealNextHopInterfaceInternal = -1073741670;
                        goto LABEL_104;
                      }
                      *PoolWithTag = 0LL;
                      PoolWithTag[1] = 0LL;
                      PoolWithTag[2] = 0LL;
                      *((_QWORD *)PoolWithTag + 6) = 0LL;
                      IpNlpReferenceNextHop((unsigned int *)v7);
                      *((_QWORD *)PoolWithTag + 2) = v7;
                      _InterlockedAdd((volatile signed __int32 *)v39 + 20, 1u);
                      v43 = v63;
                      v44 = (KSPIN_LOCK *)(v63 + 20776);
                      v45 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                      v46 = v62;
                      *((_DWORD *)v62 + 21) = (v45 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v45) >> 1)) >> 8;
                      *((_QWORD *)PoolWithTag + 3) = v46;
                      *((_QWORD *)PoolWithTag + 4) = v70;
                      v47 = KeAcquireSpinLockRaiseToDpc(v44);
                      IppInsertDiscoveryContext(v43 + 20664, v48, PoolWithTag);
                      KeReleaseSpinLockFromDpcLevel(v44);
                      IppResolveNeighbor(v7, 0LL, 1, 0);
                      *(_DWORD *)v8 = 259;
                      RealNextHopInterfaceInternal = 0;
                      KeLowerIrql(v47);
                      goto LABEL_118;
                    }
                  }
                  else
                  {
                    if ( RealNextHopInterfaceInternal == -1073676247 )
                      RealNextHopInterfaceInternal = -1073741252;
                    if ( RealNextHopInterfaceInternal >= 0 )
LABEL_118:
                      *(_QWORD *)(v8 + 8) = v67;
                  }
LABEL_45:
                  if ( !v57 )
                  {
LABEL_46:
                    if ( Context )
                      IppDereferenceInterface(Context);
                    if ( v60 )
                      IppDereferenceInterface(v65);
                    if ( v58 )
                    {
                      if ( *(_DWORD *)v7 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v7);
                      }
                      else if ( *(_DWORD *)v7 == 1701736521 )
                      {
                        v31 = *(_DWORD *)(v7 + 4);
                        if ( v31 == 2 )
                        {
                          v31 = 2;
                          if ( (*(_BYTE *)(v7 + 69) & 9) == 8 )
                          {
                            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 316LL), 1u);
                            _InterlockedAdd(
                              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 344LL) + 56LL),
                              1u);
                            v31 = *(_DWORD *)(v7 + 4);
                          }
                        }
                        if ( v31 <= 0 )
                          goto LABEL_143;
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 4), 0xFFFFFFFF) == 1 )
                          IppCleanupNeighbor(v7);
                      }
                    }
                    if ( v59 )
                    {
                      v32 = v62;
                      v33 = *((_DWORD *)v62 + 20) == 0;
                      *((_DWORD *)v62 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                      if ( v33 )
                        goto LABEL_143;
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 20, 0xFFFFFFFF) == 1 )
                      {
                        v49 = (__int64 *)v62;
                        v50 = (_DWORD *)*((_QWORD *)v62 + 20);
                        if ( v50 )
                        {
                          v51 = *((_DWORD *)v62 + 38);
                          if ( v51 )
                          {
                            v52 = *((_QWORD *)v62 + 20);
                            if ( !v62[72] && !v50[29] && v51 > v50[30] )
                            {
                              --v50[33];
                              v52 = v49[20];
                            }
                            --*(_DWORD *)(v52 + 124);
                            v50 = (_DWORD *)v49[20];
                          }
                          IppDereferenceRoute(v50);
                          v49[20] = 0LL;
                        }
                        v53 = (_DWORD *)v49[21];
                        if ( v53 )
                        {
                          if ( *v53 == 1634496585 )
                          {
                            IppDereferenceLocalAddress((__int64)v53);
                          }
                          else if ( *v53 == 1701736521 )
                          {
                            IppDereferenceNeighbor((__int64)v53);
                          }
                          v49[21] = 0LL;
                        }
                        if ( *v49 )
                          IppDereferenceLocalAddress(*v49);
                        v54 = (void *)v49[22];
                        if ( v54 )
                          ExFreePoolWithTag(v54, 0x676E7049u);
                        FsbFree(v49);
                      }
                    }
LABEL_60:
                    if ( *(int *)(v4 + 32) > 0 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 32), 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          *(PIO_WORKITEM *)(v4 + 128),
                          IppCleanupCompartmentWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v4);
                      return (unsigned int)RealNextHopInterfaceInternal;
                    }
LABEL_143:
                    KeBugCheck(0x1Cu);
                  }
LABEL_86:
                  IppDereferenceLocalAddress(v68);
                  goto LABEL_46;
                }
LABEL_96:
                *(_DWORD *)v8 = RealNextHopInterfaceInternal;
                goto LABEL_45;
              }
            }
            RealNextHopInterfaceInternal = -1073741305;
            goto LABEL_96;
          }
          if ( (v9 & v18) != 0 )
            goto LABEL_67;
          v19 = *(_DWORD *)(v4 + 28);
        }
        v9 ^= v18 & (v9 ^ v19);
        goto LABEL_22;
      }
      RealNextHopInterfaceInternal = -1073741275;
      *(_DWORD *)v8 = -1073741275;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
    return (unsigned int)RealNextHopInterfaceInternal;
  }
  return 3221225485LL;
}
