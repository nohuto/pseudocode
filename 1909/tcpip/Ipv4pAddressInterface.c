/*
 * XREFs of Ipv4pAddressInterface @ 0x1C00BBA50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00958EC (IppSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C009C248 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00BA98C (IppStartLinkLocalAddressConfiguration.c)
 *     IppUpdateUnicastRoute @ 0x1C00BAF6C (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00BB810 (Ipv4pConfigureIscsiInterface.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     McTemplateK0qzq @ 0x1C017AAF0 (McTemplateK0qzq.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01A4AEC (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01A4B48 (WPP_SF_D_IPV4_D.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  unsigned int v1; // r14d
  __int64 v3; // rcx
  __int64 v4; // r13
  __int64 v5; // rax
  char v6; // di
  int LocalAddress; // edi
  IN_ADDR *v8; // rdx
  __int64 v9; // rcx
  const NPI_MODULEID *v10; // rax
  _QWORD *v11; // r12
  int v12; // ecx
  const NPI_MODULEID *v13; // rdx
  unsigned int v14; // esi
  int v15; // r8d
  __int64 v17; // r8
  unsigned int v18; // esi
  __int64 v19; // r12
  __int64 v20; // rdi
  __int64 v21; // rdx
  int AllParameters; // eax
  int v23; // eax
  PVOID v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // edi
  __int64 v27; // rsi
  __int64 v28; // rdi
  __int64 v29; // rdx
  PDEVICE_OBJECT v30; // rcx
  int v31; // edx
  __int64 v32; // rdi
  __int64 v33; // rsi
  PDEVICE_OBJECT v34; // rcx
  int v35; // edx
  __int64 v36; // [rsp+40h] [rbp-C8h]
  unsigned int v37; // [rsp+78h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  PVOID P; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h]
  _QWORD *v42; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-48h]
  __int64 v46; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v47[8]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v48[8]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v49[8]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v50; // [rsp+178h] [rbp+70h] BYREF
  __int64 v51; // [rsp+180h] [rbp+78h]
  __int64 v52; // [rsp+188h] [rbp+80h]
  int v53; // [rsp+190h] [rbp+88h]
  _BYTE v54[32]; // [rsp+198h] [rbp+90h] BYREF

  v1 = 0;
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(v3 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(a1 + 40);
  P = 0LL;
  v45 = v4;
  if ( *(_DWORD *)(v5 + 20) == 24 )
  {
    v6 = 1;
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( v6 )
  {
    LODWORD(v36) = 8;
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     (void *)&in4addr_loopback,
                     1,
                     a1,
                     34,
                     -1,
                     -1,
                     v36,
                     1,
                     0LL,
                     0,
                     0LL,
                     (__int64 *)&v42);
    if ( LocalAddress >= 0 )
    {
      IppDereferenceLocalAddress((__int64)v42);
      goto LABEL_8;
    }
LABEL_28:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)LocalAddress;
  }
  LocalAddress = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
  if ( LocalAddress < 0 )
    goto LABEL_28;
  LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock((int)&in4addr_allnodesonlink, a1, 0LL, &v46);
  if ( LocalAddress < 0 )
    goto LABEL_28;
LABEL_8:
  v8 = (IN_ADDR *)&in4addr_any;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(char *)(a1 + 401) >= 0 )
    v8 = (IN_ADDR *)&in4addr_broadcast;
  LODWORD(v36) = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  LocalAddress = IppFindOrCreateLocalAddress(v9, v8, 4, a1, 17, -1, -1, v36, 0, 0LL, 0, 0LL, &v44);
  if ( LocalAddress < 0 )
    goto LABEL_28;
  IppDereferenceLocalAddress(v44);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v4 + 136))(a1);
    if ( LocalAddress < 0 )
      goto LABEL_28;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  v10 = *(const NPI_MODULEID **)(v4 + 32);
  v11 = (_QWORD *)(a1 + 16);
  v42 = (_QWORD *)(a1 + 16);
  if ( v10 == &NPI_MS_IPV4_MODULEID )
  {
    v12 = NetioRegSyncInterface(*v11, &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
    v10 = *(const NPI_MODULEID **)(v4 + 32);
  }
  else
  {
    v12 = -1073741823;
    v42 = (_QWORD *)(a1 + 16);
  }
  v13 = v10;
  if ( v12 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBD & 2) != 0 )
    {
      McTemplateK0qzq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"IPAddress", v12);
      v13 = *(const NPI_MODULEID **)(v4 + 32);
    }
  }
  else if ( P )
  {
    memset(v47, 0, sizeof(v47));
    v17 = *(_QWORD *)P;
    v18 = 0;
    v19 = *((_QWORD *)P + 2);
    v39 = *(_QWORD *)P;
    if ( *((_DWORD *)P + 7) )
    {
      while ( 1 )
      {
        v20 = v19 + 28LL * v18;
        v21 = 16LL * v18;
        *(_QWORD *)(v21 + v17) = *(_QWORD *)(a1 + 16);
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v4 + 32), 10LL, v21 + v39, 16, v20, 28, 0LL, 0, 0LL, 0);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_81c084c85b1238be953676c15f10ec12_Traceguids,
              (unsigned int)AllParameters);
          }
          *(_WORD *)(v20 + 16) = -1;
          *(_WORD *)(v20 + 24) = -1;
          *(_DWORD *)v20 = -1;
          *(_DWORD *)(v20 + 4) = -1;
          *(_DWORD *)(v20 + 20) = -1;
          *(_DWORD *)(v20 + 8) = 16;
          *(_DWORD *)(v20 + 12) = 16;
        }
        if ( ++v18 >= *((_DWORD *)P + 7) )
          break;
        v17 = v39;
      }
    }
    v23 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
    if ( v23 < 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBD & 2) != 0 )
      McTemplateK0qzq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, (__int64)L"SubnetMask", v23);
    v24 = P;
    v25 = *(_QWORD *)(v4 + 17424);
    LODWORD(v47[5]) = 28;
    v1 = 0;
    v47[0] = v25;
    v26 = 0;
    LODWORD(v47[3]) = 16;
    LODWORD(v47[6]) = 2;
    if ( *((_DWORD *)P + 7) )
    {
      do
      {
        v27 = 16LL * v26;
        *(_QWORD *)(v27 + v39) = *(_QWORD *)(a1 + 16);
        v47[2] = v27 + v39;
        v47[4] = v19 + 28LL * v26;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v47, 1LL) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v27 + v39 + 8, *(_DWORD *)(a1 + 8), v27 + v39 + 8);
        }
        v24 = P;
        ++v26;
      }
      while ( v26 < *((_DWORD *)P + 7) );
      v4 = v45;
    }
    ExFreePoolWithTag(v24, 0);
    v11 = v42;
    goto LABEL_19;
  }
  if ( (int)NsiAllocateAndGetTable(0LL, v13, 10LL) < 0 )
    goto LABEL_19;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0;
  memset(v48, 0, sizeof(v48));
  v14 = 0;
  v48[0] = *(_QWORD *)(v4 + 17424);
  LODWORD(v48[3]) = 16;
  LODWORD(v48[5]) = 28;
  LODWORD(v48[6]) = 2;
  if ( !v37 )
    goto LABEL_18;
  do
  {
    v28 = 16LL * v14;
    if ( *(_QWORD *)(v28 + v38) != *(_QWORD *)(a1 + 16) )
      goto LABEL_69;
    v29 = *(_QWORD *)(v4 + 32);
    LOWORD(v52) = -1;
    LOWORD(v53) = -1;
    v50 = -1LL;
    HIDWORD(v52) = -1;
    v51 = 0x1000000010LL;
    if ( (int)NsiGetAllParameters(0LL, v29, 10LL, v28 + v38, 16, &v50, 28, 0LL, 0, 0LL, 0) >= 0 )
    {
      v48[4] = &v50;
      v48[2] = v28 + v38;
      if ( (int)IppSetAllLocalAddressParameters((__int64)v48, 1LL) < 0 )
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v31 = 18;
          goto LABEL_68;
        }
      }
    }
    else
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v31 = 17;
LABEL_68:
        WPP_SF_D_IPV4_(*((_QWORD *)v30 + 3), v31, v28 + v38 + 8, *(_DWORD *)(a1 + 8), v28 + v38 + 8);
      }
    }
LABEL_69:
    ++v14;
  }
  while ( v14 < v37 );
  v11 = v42;
LABEL_18:
  NsiFreeTable(v38, 0LL, 0LL);
  v1 = 0;
LABEL_19:
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 16LL) >= 0 )
  {
    if ( !v37 )
    {
LABEL_21:
      NsiFreeTable(v41, 0LL, 0LL);
      goto LABEL_22;
    }
    while ( 2 )
    {
      memset(v54, 0, sizeof(v54));
      v32 = 48LL * v1;
      v33 = v32 + v41;
      if ( *(_QWORD *)(v32 + v41 + 24) == *v11 && *(_BYTE *)(v33 + 8) && !*(_DWORD *)(v33 + 40) )
      {
        memset(v54, 255, sizeof(v54));
        if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v4 + 32), 16LL, v33, 48, v54, 32, 0LL, 0, 0LL, 0) >= 0 )
        {
          if ( (int)IppUpdateUnicastRoute(
                      2,
                      (__int64 *)a1,
                      0,
                      (int)v32 + (int)v41 + 4,
                      *(_BYTE *)(v41 + v32 + 8),
                      v32 + v41 + 12,
                      *(_BYTE *)(v41 + v32 + 16),
                      0,
                      (__int64)v54,
                      v32 + v41 + 40) < 0 )
          {
            v34 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              v35 = 20;
LABEL_84:
              WPP_SF_D_IPV4_D(
                *((_QWORD *)v34 + 3),
                v35,
                *(unsigned __int8 *)(v41 + v32 + 8),
                *(_DWORD *)(a1 + 8),
                v32 + v41 + 4);
            }
          }
        }
        else
        {
          v34 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            v35 = 19;
            goto LABEL_84;
          }
        }
      }
      if ( ++v1 >= v37 )
        goto LABEL_21;
      continue;
    }
  }
LABEL_22:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    memset(v49, 255, sizeof(v49));
    v49[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, (__int64 *)a1, 0, (int)&in4addr_multicastprefix, 4, 0LL, 0, 1, (__int64)v49, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v15,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
