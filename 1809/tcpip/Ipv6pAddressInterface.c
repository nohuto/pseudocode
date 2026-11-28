/*
 * XREFs of Ipv6pAddressInterface @ 0x1C00B3250
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0048F80 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C00A250C (IppSetAllLocalAddressParameters.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00B30E4 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00B31A8 (IppStartLinkLocalAddressConfiguration.c)
 *     IppUpdateUnicastRoute @ 0x1C00B3754 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B40F0 (Ipv6pConfigureIscsiInterface.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0186444 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C018AC60 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  unsigned int v2; // r12d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // si
  int v7; // r15d
  __int64 v8; // r8
  int started; // edi
  __int64 v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // rax
  unsigned int v13; // r15d
  __int64 v15; // rdx
  PDEVICE_OBJECT v16; // r10
  int v17; // edx
  __int64 v18; // r13
  PDEVICE_OBJECT v19; // r10
  int v20; // edx
  int v21; // [rsp+28h] [rbp-E0h]
  int v22; // [rsp+28h] [rbp-E0h]
  int v23; // [rsp+28h] [rbp-E0h]
  _DWORD *v24; // [rsp+30h] [rbp-D8h]
  _DWORD *v25; // [rsp+30h] [rbp-D8h]
  _BYTE *v26; // [rsp+30h] [rbp-D8h]
  int v27; // [rsp+38h] [rbp-D0h]
  int v28; // [rsp+38h] [rbp-D0h]
  int v29; // [rsp+38h] [rbp-D0h]
  __int64 v30; // [rsp+40h] [rbp-C8h]
  __int64 v31; // [rsp+40h] [rbp-C8h]
  __int64 v32; // [rsp+40h] [rbp-C8h]
  int v33; // [rsp+48h] [rbp-C0h]
  int v34; // [rsp+48h] [rbp-C0h]
  int v35; // [rsp+48h] [rbp-C0h]
  __int64 v36; // [rsp+50h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B8h]
  int v39; // [rsp+58h] [rbp-B0h]
  int v40; // [rsp+58h] [rbp-B0h]
  int v41; // [rsp+58h] [rbp-B0h]
  int v42; // [rsp+68h] [rbp-A0h]
  int v43; // [rsp+68h] [rbp-A0h]
  int v44; // [rsp+68h] [rbp-A0h]
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h] BYREF
  __int64 v47; // [rsp+88h] [rbp-80h] BYREF
  __int64 v48; // [rsp+90h] [rbp-78h] BYREF
  __int64 v49; // [rsp+98h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v51[8]; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v52[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v53[8]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v54[4]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v55; // [rsp+168h] [rbp+60h]
  int v56; // [rsp+16Ch] [rbp+64h]
  __int16 v57; // [rsp+170h] [rbp+68h]
  _BYTE v58[32]; // [rsp+178h] [rbp+70h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v3 + 40);
  v49 = v5;
  if ( *(_DWORD *)(v4 + 20) == 24 )
  {
    v6 = 1;
    *(_DWORD *)(v3 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
    {
      v7 = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( v7 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16,
            (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
            *(_DWORD *)(a1 + 8),
            (__int64)&in6addr_allnodesonlink);
        }
        return (unsigned int)v7;
      }
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( v6 )
  {
    v7 = IppFindOrCreateLocalAddress(
           *(_QWORD *)(*(_QWORD *)a1 + 40LL),
           &in6addr_loopback,
           1LL,
           a1,
           34,
           -1,
           -1,
           128,
           1,
           0LL,
           0,
           0LL,
           &v48);
    if ( v7 >= 0 )
    {
      IppDereferenceLocalAddress(v48);
      goto LABEL_8;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_loopback);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v7;
  }
  started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, 0xFFFFFFFFLL, v8);
  if ( started < 0 )
  {
LABEL_31:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
LABEL_8:
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v5 + 144))(a1);
    if ( started < 0 )
      goto LABEL_31;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (int)Ipv6pConfigureIscsiInterface(a1) < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_20ff9db01f153dd40fa376195d66f090_Traceguids);
  }
  LOBYTE(v42) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL, &v46, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v45, v42) < 0 )
    goto LABEL_13;
  memset(v51, 0, sizeof(v51));
  v10 = *(_QWORD *)(v5 + 19520);
  LODWORD(v51[3]) = 24;
  v11 = 0;
  v51[0] = v10;
  LODWORD(v51[5]) = 28;
  LODWORD(v51[6]) = 2;
  if ( !(_DWORD)v45 )
    goto LABEL_12;
  do
  {
    if ( *(_QWORD *)(v46 + 24LL * v11) != *(_QWORD *)(a1 + 16) )
      goto LABEL_54;
    v39 = 0;
    v36 = 0LL;
    v33 = 0;
    v30 = 0LL;
    v15 = *(_QWORD *)(v5 + 32);
    v55 = -1;
    v57 = -1;
    v54[2] = 16;
    v54[3] = 16;
    v27 = 28;
    v54[0] = -1;
    v54[1] = -1;
    v56 = -1;
    v24 = v54;
    v21 = 24;
    if ( (int)NsiGetAllParameters(0LL, v15, 10LL) >= 0 )
    {
      v51[2] = v46 + 24LL * v11;
      v51[4] = v54;
      if ( (int)IppSetAllLocalAddressParameters((__int64)v51, 1LL) < 0 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v17 = 20;
          goto LABEL_53;
        }
      }
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v17 = 19;
LABEL_53:
        WPP_SF_D_IPV6_(
          *((_QWORD *)v16 + 3),
          v17,
          (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
          *(_DWORD *)(a1 + 8),
          v46 + 8 + 24LL * v11);
      }
    }
LABEL_54:
    ++v11;
  }
  while ( v11 < (unsigned int)v45 );
  v2 = 0;
LABEL_12:
  NsiFreeTable(v46, 0LL, 0LL, 0LL, v21, v24, v27, v30, v33, v36, v39);
LABEL_13:
  LOBYTE(v43) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL, &v46, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v45, v43) >= 0 )
  {
    memset(v53, 0, sizeof(v53));
    v12 = *(_QWORD *)(v5 + 19520);
    LODWORD(v53[3]) = 24;
    v13 = 0;
    v53[0] = v12;
    LODWORD(v53[6]) = 2;
    if ( (_DWORD)v45 )
    {
      do
      {
        if ( *(_QWORD *)(v46 + 24LL * v13) == *(_QWORD *)(a1 + 16) )
        {
          v53[2] = v46 + 24LL * v13;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v53, 2LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              21,
              (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
              *(_DWORD *)(a1 + 8),
              v46 + 8 + 24LL * v13);
          }
        }
        ++v13;
      }
      while ( v13 < (unsigned int)v45 );
      v2 = 0;
    }
    NsiFreeTable(v46, 0LL, 0LL, 0LL, v22, v25, v28, v31, v34, v37, v40);
  }
  LOBYTE(v44) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL, &v47, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v45, v44) >= 0 )
  {
    if ( !(_DWORD)v45 )
    {
LABEL_18:
      NsiFreeTable(v47, 0LL, 0LL, 0LL, v23, v26, v29, v32, v35, v38, v41);
      goto LABEL_19;
    }
    while ( 2 )
    {
      v18 = v47 + 72LL * v2;
      if ( *(_QWORD *)(v18 + 40) == *(_QWORD *)(a1 + 16) && IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v18 + 56)) )
      {
        memset(v58, 255, sizeof(v58));
        v41 = 0;
        v38 = 0LL;
        v35 = 0;
        v32 = 0LL;
        v29 = 32;
        v26 = v58;
        v23 = 72;
        if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v49 + 32), 16LL) >= 0 )
        {
          if ( (int)IppUpdateUnicastRoute(
                      2,
                      a1,
                      0,
                      v47 + 4 + 72 * v2,
                      *(_BYTE *)(v47 + 72LL * v2 + 20),
                      v47 + 22 + 72LL * v2,
                      *(_BYTE *)(v47 + 72LL * v2 + 38),
                      0,
                      (__int64)v58,
                      v47 + 56 + 72LL * v2) < 0 )
          {
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              v20 = 23;
LABEL_76:
              LODWORD(v26) = *(unsigned __int8 *)(v47 + 72LL * v2 + 20);
              WPP_SF_D_IPV6_D(
                *((_QWORD *)v19 + 3),
                v20,
                (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
                *(_DWORD *)(a1 + 8),
                v47 + 4 + 72LL * v2);
            }
          }
        }
        else
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            v20 = 22;
            goto LABEL_76;
          }
        }
      }
      if ( ++v2 >= (unsigned int)v45 )
        goto LABEL_18;
      continue;
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    memset(v52, 255, sizeof(v52));
    v52[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, a1, 0, (unsigned int)&in6addr_multicastprefix, 8, 0LL, 0, 1, (__int64)v52, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        24,
        (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
