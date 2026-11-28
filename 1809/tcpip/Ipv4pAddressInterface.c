/*
 * XREFs of Ipv4pAddressInterface @ 0x1C00B4290
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A1060 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00A250C (IppSetAllLocalAddressParameters.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00B31A8 (IppStartLinkLocalAddressConfiguration.c)
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00B4054 (Ipv4pConfigureIscsiInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV4_D @ 0x1C01863E4 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01A368C (WPP_SF_D_IPV4_.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r12
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8
  int started; // edi
  const IN_ADDR *v9; // r15
  int v10; // r8d
  int v11; // r14d
  IN_ADDR *v12; // r14
  int v13; // r8d
  int v14; // r15d
  int v15; // r8d
  int v16; // r14d
  unsigned int v17; // r15d
  __int64 v18; // r12
  PDEVICE_OBJECT v20; // rcx
  int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // r15d
  __int64 v24; // r8
  __int64 v25; // rsi
  __int64 v26; // r14
  unsigned int v27; // r14d
  PVOID v28; // rcx
  __int64 v29; // r13
  __int64 v30; // r15
  __int64 v31; // r14
  PDEVICE_OBJECT v32; // rcx
  int v33; // edx
  __int64 v34; // r14
  __int64 v35; // r15
  PDEVICE_OBJECT v36; // rcx
  int v37; // edx
  int v38; // [rsp+28h] [rbp-E0h]
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-E0h]
  _DWORD *v41; // [rsp+30h] [rbp-D8h]
  _BYTE *v42; // [rsp+30h] [rbp-D8h]
  int v43; // [rsp+38h] [rbp-D0h]
  int v44; // [rsp+38h] [rbp-D0h]
  __int64 v45; // [rsp+40h] [rbp-C8h]
  __int64 v46; // [rsp+40h] [rbp-C8h]
  int v47; // [rsp+48h] [rbp-C0h]
  int v48; // [rsp+48h] [rbp-C0h]
  __int64 v49; // [rsp+50h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B8h]
  int v51; // [rsp+58h] [rbp-B0h]
  int v52; // [rsp+58h] [rbp-B0h]
  int v53; // [rsp+68h] [rbp-A0h]
  __int64 v54; // [rsp+78h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-88h] BYREF
  PVOID P; // [rsp+88h] [rbp-80h] BYREF
  __int64 v57; // [rsp+90h] [rbp-78h]
  __int64 v58; // [rsp+98h] [rbp-70h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v63[8]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v64[8]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v65[8]; // [rsp+158h] [rbp+50h] BYREF
  _DWORD v66[4]; // [rsp+178h] [rbp+70h] BYREF
  __int16 v67; // [rsp+188h] [rbp+80h]
  int v68; // [rsp+18Ch] [rbp+84h]
  __int16 v69; // [rsp+190h] [rbp+88h]
  _BYTE v70[32]; // [rsp+198h] [rbp+90h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(v2 + 40);
  P = 0LL;
  v57 = v4;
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
  if ( !v5 )
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, v6, v7);
    if ( started < 0 )
      goto LABEL_33;
    v9 = &in4addr_allnodesonlink;
    v11 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allnodesonlink, (__int64 *)a1, 0LL, &v62);
    if ( v11 >= 0 )
      goto LABEL_8;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
LABEL_39:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v11;
    }
    v21 = 21;
LABEL_38:
    WPP_SF_D_IPV4_(*((_QWORD *)v20 + 3), v21, v10, *(_DWORD *)(a1 + 8), (__int64)v9);
    goto LABEL_39;
  }
  v9 = &in4addr_loopback;
  v11 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)a1 + 40LL),
          (void *)&in4addr_loopback,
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
          &v59);
  if ( v11 < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_39;
    }
    v21 = 22;
    goto LABEL_38;
  }
  IppDereferenceLocalAddress(v59);
LABEL_8:
  v12 = (IN_ADDR *)&in4addr_any;
  if ( *(char *)(a1 + 401) >= 0 )
    v12 = (IN_ADDR *)&in4addr_broadcast;
  v14 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)a1 + 40LL),
          v12,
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
          &v61);
  if ( v14 >= 0 )
  {
    IppDereferenceLocalAddress(v61);
    if ( (*(_BYTE *)(a1 + 400) & 2) == 0
      || (started = (*(__int64 (__fastcall **)(__int64))(v4 + 144))(a1), started >= 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v15 = Ipv4pConfigureIscsiInterface(a1);
      if ( v15 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v38 = v15;
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
      }
      if ( *(const NPI_MODULEID **)(v4 + 32) == &NPI_MS_IPV4_MODULEID )
        v16 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P, v38);
      else
        v16 = -1073741823;
      if ( v16 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
      }
      if ( v16 >= 0 && P )
      {
        memset(v63, 0, sizeof(v63));
        v22 = *((_QWORD *)P + 2);
        v23 = 0;
        v24 = *(_QWORD *)P;
        v55 = *(_QWORD *)P;
        v59 = v22;
        if ( *((_DWORD *)P + 7) )
        {
          v25 = v22;
          while ( 1 )
          {
            v26 = v25 + 28LL * v23;
            v38 = 16;
            *(_QWORD *)(16LL * v23 + v24) = *(_QWORD *)(a1 + 16);
            if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v57 + 32), 10LL) < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
              {
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids);
              }
              *(_WORD *)(v26 + 16) = -1;
              *(_WORD *)(v26 + 24) = -1;
              *(_DWORD *)v26 = -1;
              *(_DWORD *)(v26 + 4) = -1;
              *(_DWORD *)(v26 + 20) = -1;
              *(_DWORD *)(v26 + 8) = 16;
              *(_DWORD *)(v26 + 12) = 16;
            }
            if ( ++v23 >= *((_DWORD *)P + 7) )
              break;
            v24 = v55;
          }
        }
        NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P, v38);
        v27 = 0;
        LODWORD(v63[3]) = 16;
        LODWORD(v63[5]) = 28;
        LODWORD(v63[6]) = 2;
        v28 = P;
        v63[0] = *(_QWORD *)(v57 + 19520);
        if ( *((_DWORD *)P + 7) )
        {
          v29 = v59;
          do
          {
            v30 = 16LL * v27;
            *(_QWORD *)(v30 + v55) = *(_QWORD *)(a1 + 16);
            v63[2] = v30 + v55;
            v63[4] = v29 + 28LL * v27;
            if ( (int)IppSetAllLocalAddressParameters((__int64)v63, 1LL) < 0
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 28, v30 + v55 + 8, *(_DWORD *)(a1 + 8), v30 + v55 + 8);
            }
            v28 = P;
            ++v27;
          }
          while ( v27 < *((_DWORD *)P + 7) );
        }
        ExFreePoolWithTag(v28, 0);
        goto LABEL_23;
      }
      LOBYTE(v53) = 0;
      if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 10LL, &v55, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v54, v53) < 0 )
      {
LABEL_24:
        LOBYTE(v53) = 0;
        if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v4 + 32), 16LL, &v58, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v54, v53) < 0 )
          goto LABEL_27;
        v18 = 0LL;
        if ( !(_DWORD)v54 )
        {
LABEL_26:
          NsiFreeTable(v58, 0LL, 0LL, 0LL, v40, v42, v44, v46, v48, v50, v52);
LABEL_27:
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
          {
            memset(v65, 255, sizeof(v65));
            v65[4] = 2;
            if ( (int)IppUpdateUnicastRoute(
                        2,
                        (__int64 *)a1,
                        0,
                        (int)&in4addr_multicastprefix,
                        4,
                        0LL,
                        0,
                        1,
                        (__int64)v65,
                        0LL) < 0
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_D_IPV4_D(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                33,
                (unsigned int)&WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids,
                *(_DWORD *)(a1 + 8),
                (__int64)&in4addr_multicastprefix);
            }
          }
          return 0LL;
        }
        while ( 1 )
        {
          v34 = 48 * v18;
          v35 = 48 * v18 + v58;
          if ( *(_QWORD *)(v35 + 24) != *(_QWORD *)(a1 + 16) || !*(_BYTE *)(v35 + 8) || *(_DWORD *)(v35 + 40) )
            goto LABEL_109;
          memset(v70, 255, sizeof(v70));
          v52 = 0;
          v50 = 0LL;
          v48 = 0;
          v46 = 0LL;
          v44 = 32;
          v42 = v70;
          v40 = 48;
          if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v57 + 32), 16LL) >= 0 )
          {
            if ( (int)IppUpdateUnicastRoute(
                        2,
                        (__int64 *)a1,
                        0,
                        (int)v34 + (int)v58 + 4,
                        *(_BYTE *)(v58 + v34 + 8),
                        v34 + v58 + 12,
                        *(_BYTE *)(v58 + v34 + 16),
                        0,
                        (__int64)v70,
                        v34 + v58 + 40) >= 0 )
              goto LABEL_109;
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
            {
              goto LABEL_109;
            }
            v37 = 32;
          }
          else
          {
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
            {
              goto LABEL_109;
            }
            v37 = 31;
          }
          LODWORD(v42) = *(unsigned __int8 *)(v58 + v34 + 8);
          WPP_SF_D_IPV4_D(
            *((_QWORD *)v36 + 3),
            v37,
            (unsigned int)&WPP_ef5903f1ae9b300b0b403e17b3bf22b9_Traceguids,
            *(_DWORD *)(a1 + 8),
            v34 + v58 + 4);
LABEL_109:
          v18 = (unsigned int)(v18 + 1);
          if ( (unsigned int)v18 >= (unsigned int)v54 )
            goto LABEL_26;
        }
      }
      memset(v64, 0, sizeof(v64));
      v17 = 0;
      v64[0] = *(_QWORD *)(v4 + 19520);
      LODWORD(v64[5]) = 28;
      LODWORD(v64[3]) = 16;
      LODWORD(v64[6]) = 2;
      if ( !(_DWORD)v54 )
      {
LABEL_22:
        NsiFreeTable(v55, 0LL, 0LL, 0LL, v39, v41, v43, v45, v47, v49, v51);
LABEL_23:
        v4 = v57;
        goto LABEL_24;
      }
      while ( 1 )
      {
        v31 = 16LL * v17;
        if ( *(_QWORD *)(v31 + v55) == *(_QWORD *)(a1 + 16) )
        {
          v51 = 0;
          v49 = 0LL;
          v47 = 0;
          v45 = 0LL;
          v67 = -1;
          v69 = -1;
          v66[0] = -1;
          v66[1] = -1;
          v68 = -1;
          v43 = 28;
          v41 = v66;
          v66[2] = 16;
          v66[3] = 16;
          v39 = 16;
          if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v57 + 32), 10LL) >= 0 )
          {
            v64[4] = v66;
            v64[2] = v31 + v55;
            if ( (int)IppSetAllLocalAddressParameters((__int64)v64, 1LL) >= 0 )
              goto LABEL_93;
            v32 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
            {
              goto LABEL_93;
            }
            v33 = 30;
          }
          else
          {
            v32 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
            {
              goto LABEL_93;
            }
            v33 = 29;
          }
          WPP_SF_D_IPV4_(*((_QWORD *)v32 + 3), v33, v31 + v55 + 8, *(_DWORD *)(a1 + 8), v31 + v55 + 8);
        }
LABEL_93:
        if ( ++v17 >= (unsigned int)v54 )
          goto LABEL_22;
      }
    }
LABEL_33:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v13, *(_DWORD *)(a1 + 8), (__int64)v12);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v14;
}
