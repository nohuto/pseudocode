/*
 * XREFs of Ipv4pAddressInterface @ 0x1C017E2B0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008A310 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008C97C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C015C454 (IppStartLinkLocalAddressConfiguration.c)
 *     WPP_SF_D_IPV4_D @ 0x1C015D034 (WPP_SF_D_IPV4_D.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C017ED2C (Ipv4pConfigureIscsiInterface.c)
 *     WPP_SF_D_IPV4_ @ 0x1C017F9C0 (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r12
  char v5; // di
  int started; // edi
  const IN_ADDR *v8; // r15
  int v9; // r8d
  int v10; // r14d
  PDEVICE_OBJECT v11; // rcx
  int v12; // edx
  const IN_ADDR *v13; // r14
  int v14; // r8d
  int v15; // r15d
  int v16; // r8d
  int v17; // r14d
  __int64 v18; // rax
  unsigned int v19; // r15d
  __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // r14
  int AllParameters; // eax
  unsigned int v24; // r14d
  PVOID v25; // rcx
  __int64 v26; // r13
  __int64 v27; // r15
  unsigned int v28; // r15d
  __int64 v29; // r14
  PDEVICE_OBJECT v30; // rcx
  int v31; // edx
  __int64 i; // r12
  __int64 v33; // r14
  __int64 v34; // r15
  PDEVICE_OBJECT v35; // rcx
  unsigned __int16 v36; // dx
  int v37; // [rsp+28h] [rbp-E0h]
  __int64 v38; // [rsp+30h] [rbp-D8h]
  _BYTE *v39; // [rsp+30h] [rbp-D8h]
  __int64 v40; // [rsp+30h] [rbp-D8h]
  int v41; // [rsp+38h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C8h]
  __int64 v44; // [rsp+40h] [rbp-C8h]
  int v45; // [rsp+48h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-C0h]
  __int64 v47; // [rsp+50h] [rbp-B8h]
  __int64 v48; // [rsp+50h] [rbp-B8h]
  int v49; // [rsp+58h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-B0h]
  int v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+78h] [rbp-90h] BYREF
  __int64 v53; // [rsp+80h] [rbp-88h] BYREF
  PVOID P; // [rsp+88h] [rbp-80h] BYREF
  __int64 v55; // [rsp+90h] [rbp-78h]
  __int64 v56; // [rsp+98h] [rbp-70h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v61[8]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v62[8]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v63[8]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD v64[4]; // [rsp+178h] [rbp+70h] BYREF
  __int16 v65; // [rsp+188h] [rbp+80h]
  int v66; // [rsp+18Ch] [rbp+84h]
  __int16 v67; // [rsp+190h] [rbp+88h]
  _BYTE v68[32]; // [rsp+198h] [rbp+90h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(v2 + 40);
  P = 0LL;
  v55 = v4;
  if ( *(_DWORD *)(v3 + 20) == 24 )
  {
    v5 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v5 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( v5 )
  {
    v8 = &in4addr_loopback;
    v10 = IppFindOrCreateLocalAddress(
            *(_QWORD *)(*(_QWORD *)a1 + 40LL),
            (__int64)&in4addr_loopback,
            1,
            a1,
            34,
            -1,
            -1,
            8,
            1,
            0LL,
            0,
            0LL,
            &v57);
    if ( v10 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_15;
      }
      v12 = 22;
      goto LABEL_14;
    }
    IppDereferenceLocalAddress(v57);
  }
  else
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
    if ( started < 0 )
    {
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)started;
    }
    v8 = &in4addr_allnodesonlink;
    v10 = IppFindOrCreateLocalMulticastAddressUnderLock(&in4addr_allnodesonlink, (__int64 *)a1, 0LL, &v60);
    if ( v10 < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_15;
      }
      v12 = 21;
LABEL_14:
      WPP_SF_D_IPV4_(*((_QWORD *)v11 + 3), v12, v9, *(_DWORD *)(a1 + 8), (__int64)v8);
LABEL_15:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v10;
    }
  }
  v13 = &in4addr_any;
  if ( *(char *)(a1 + 401) >= 0 )
    v13 = &in4addr_broadcast;
  v15 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)a1 + 40LL),
          (__int64)v13,
          4,
          a1,
          17,
          -1,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
          0,
          0LL,
          0,
          0LL,
          &v59);
  if ( v15 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v14, *(_DWORD *)(a1 + 8), (__int64)v13);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v15;
  }
  IppDereferenceLocalAddress(v59);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v4 + 152))(a1);
    if ( started < 0 )
      goto LABEL_8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v16 = Ipv4pConfigureIscsiInterface(a1);
  if ( v16 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v37 = v16;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  if ( *(const NPI_MODULEID **)(v4 + 32) == &NPI_MS_IPV4_MODULEID )
    v17 = NetioRegSyncInterface(
            *(_QWORD *)(a1 + 16),
            &Ipv4InterfaceRegKeyIPAddressMapping,
            1LL,
            &P,
            v37,
            v38,
            v41,
            v43,
            v45,
            v47,
            v49);
  else
    v17 = -1073741823;
  if ( v17 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids, v17);
  }
  if ( v17 >= 0 && P )
  {
    memset(v61, 0, sizeof(v61));
    v18 = *((_QWORD *)P + 2);
    v19 = 0;
    v20 = *(_QWORD *)P;
    v53 = *(_QWORD *)P;
    v57 = v18;
    if ( *((_DWORD *)P + 7) )
    {
      v21 = v18;
      while ( 1 )
      {
        v49 = 0;
        v47 = 0LL;
        v45 = 0;
        v43 = 0LL;
        v41 = 28;
        v22 = v21 + 28LL * v19;
        v38 = v22;
        v37 = 16;
        *(_QWORD *)(16LL * v19 + v20) = *(_QWORD *)(a1 + 16);
        AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v55 + 32), 10LL);
        if ( AllParameters < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Bu,
              (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
              AllParameters);
          }
          *(_WORD *)(v22 + 16) = -1;
          *(_WORD *)(v22 + 24) = -1;
          *(_DWORD *)v22 = -1;
          *(_DWORD *)(v22 + 4) = -1;
          *(_DWORD *)(v22 + 20) = -1;
          *(_DWORD *)(v22 + 8) = 16;
          *(_DWORD *)(v22 + 12) = 16;
        }
        if ( ++v19 >= *((_DWORD *)P + 7) )
          break;
        v20 = v53;
      }
    }
    NetioRegSyncInterface(
      *(_QWORD *)(a1 + 16),
      &Ipv4InterfaceRegKeySubnetMaskMapping,
      1LL,
      &P,
      v37,
      v38,
      v41,
      v43,
      v45,
      v47,
      v49);
    v24 = 0;
    LODWORD(v61[3]) = 16;
    LODWORD(v61[5]) = 28;
    LODWORD(v61[6]) = 2;
    v25 = P;
    v61[0] = *(_QWORD *)(v55 + 17440);
    if ( *((_DWORD *)P + 7) )
    {
      v26 = v57;
      do
      {
        v27 = 16LL * v24;
        *(_QWORD *)(v27 + v53) = *(_QWORD *)(a1 + 16);
        v61[2] = v27 + v53;
        v61[4] = v26 + 28LL * v24;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v61, 1LL) < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 28, v27 + v53 + 8, *(_DWORD *)(a1 + 8), v27 + v53 + 8);
        }
        v25 = P;
        ++v24;
      }
      while ( v24 < *((_DWORD *)P + 7) );
    }
    ExFreePoolWithTag(v25, 0);
    goto LABEL_86;
  }
  LOBYTE(v51) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 10LL, &v53, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v52, v51) < 0 )
    goto LABEL_87;
  memset(v62, 0, sizeof(v62));
  v28 = 0;
  v62[0] = *(_QWORD *)(v4 + 17440);
  LODWORD(v62[5]) = 28;
  LODWORD(v62[3]) = 16;
  for ( LODWORD(v62[6]) = 2; v28 < (unsigned int)v52; ++v28 )
  {
    v29 = 16LL * v28;
    if ( *(_QWORD *)(v29 + v53) == *(_QWORD *)(a1 + 16) )
    {
      v65 = -1;
      v67 = -1;
      v64[0] = -1;
      v64[1] = -1;
      v66 = -1;
      v64[2] = 16;
      v64[3] = 16;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v55 + 32), 10LL) >= 0 )
      {
        v62[4] = v64;
        v62[2] = v29 + v53;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v62, 1LL) >= 0 )
          continue;
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v31 = 30;
      }
      else
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v31 = 29;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v30 + 3), v31, v29 + v53 + 8, *(_DWORD *)(a1 + 8), v29 + v53 + 8);
    }
  }
  NsiFreeTable(v53, 0LL, 0LL, 0LL);
LABEL_86:
  v4 = v55;
LABEL_87:
  LOBYTE(v51) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 16LL, &v56, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v52, v51) >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)v52; i = (unsigned int)(i + 1) )
    {
      v33 = 48 * i;
      v34 = 48 * i + v56;
      if ( *(_QWORD *)(v34 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v34 + 8) || *(_DWORD *)(v34 + 40) )
        continue;
      memset(v68, 255, sizeof(v68));
      LODWORD(v50) = 0;
      v48 = 0LL;
      LODWORD(v46) = 0;
      v44 = 0LL;
      LODWORD(v42) = 32;
      v39 = v68;
      if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v55 + 32), 16LL) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2,
                    (__int64 *)a1,
                    0,
                    (int)v33 + (int)v56 + 4,
                    *(_BYTE *)(v56 + v33 + 8),
                    v33 + v56 + 12,
                    *(_BYTE *)(v56 + v33 + 16),
                    0,
                    (__int64)v68,
                    v33 + v56 + 40) >= 0 )
          continue;
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v36 = 32;
      }
      else
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v36 = 31;
      }
      LODWORD(v39) = *(unsigned __int8 *)(v56 + v33 + 8);
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v35 + 3),
        v36,
        (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
        *(_DWORD *)(a1 + 8),
        v33 + v56 + 4,
        v39,
        v42,
        v44,
        v46,
        v48,
        v50);
    }
    NsiFreeTable(v56, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    memset(v63, 255, sizeof(v63));
    v63[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, (__int64 *)a1, 0, (int)&in4addr_multicastprefix, 4, 0LL, 0, 1, (__int64)v63, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(v40) = 4;
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_accb820cb24e339303bfc6368e725f8c_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix,
        v40);
    }
  }
  return 0LL;
}
