/*
 * XREFs of Ipv6pAddressInterface @ 0x1C0187D60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppSetAllLocalAddressParameters @ 0x1C008C97C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     IppUpdateUnicastRoute @ 0x1C01510A0 (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C015C454 (IppStartLinkLocalAddressConfiguration.c)
 *     WPP_SF_D_IPV6_D @ 0x1C015D094 (WPP_SF_D_IPV6_D.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0163534 (WPP_SF_D_IPV6_.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0188540 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0188B94 (Ipv6pJoinGroupAtMultipleScopes.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  unsigned int v2; // r12d
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r13
  char v6; // si
  int started; // edi
  int v9; // r15d
  int v10; // r8d
  __int64 v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rdx
  PDEVICE_OBJECT v14; // r10
  unsigned __int16 v15; // dx
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 v18; // r13
  PDEVICE_OBJECT v19; // r10
  unsigned __int16 v20; // dx
  __int64 v21; // [rsp+28h] [rbp-E0h]
  _BYTE *v22; // [rsp+30h] [rbp-D8h]
  _BYTE *v23; // [rsp+30h] [rbp-D8h]
  __int64 v24; // [rsp+38h] [rbp-D0h]
  __int64 v25; // [rsp+40h] [rbp-C8h]
  __int64 v26; // [rsp+48h] [rbp-C0h]
  __int64 v27; // [rsp+50h] [rbp-B8h]
  __int64 v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+88h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v35[8]; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v36[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v37[8]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD v38[4]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v39; // [rsp+168h] [rbp+60h]
  int v40; // [rsp+16Ch] [rbp+64h]
  __int16 v41; // [rsp+170h] [rbp+68h]
  _BYTE v42[32]; // [rsp+178h] [rbp+70h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(v3 + 40);
  v33 = v5;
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
      v9 = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( v9 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_D_IPV6_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
            *(_DWORD *)(a1 + 8),
            (__int64)&in6addr_allnodesonlink);
        }
        return (unsigned int)v9;
      }
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( !v6 )
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
    if ( started < 0 )
    {
LABEL_7:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)started;
    }
    goto LABEL_22;
  }
  v9 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*(_QWORD *)a1 + 40LL),
         (__int64)&in6addr_loopback,
         1,
         a1,
         34,
         -1,
         -1,
         128,
         1,
         0LL,
         0,
         0LL,
         &v32);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_loopback);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v9;
  }
  IppDereferenceLocalAddress(v32);
LABEL_22:
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v5 + 152))(a1);
    if ( started < 0 )
      goto LABEL_7;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = Ipv6pConfigureIscsiInterface(a1);
  if ( v10 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v21) = v10;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
      *(_DWORD *)(a1 + 8),
      v21);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 10LL, &v30, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v29, 0) < 0 )
    goto LABEL_46;
  memset(v35, 0, sizeof(v35));
  v11 = *(_QWORD *)(v5 + 17440);
  LODWORD(v35[3]) = 24;
  v12 = 0;
  v35[0] = v11;
  LODWORD(v35[5]) = 28;
  LODWORD(v35[6]) = 2;
  if ( !(_DWORD)v29 )
    goto LABEL_45;
  do
  {
    if ( *(_QWORD *)(v30 + 24LL * v12) != *(_QWORD *)(a1 + 16) )
      goto LABEL_43;
    v13 = *(_QWORD *)(v5 + 32);
    v39 = -1;
    v41 = -1;
    v38[2] = 16;
    v38[3] = 16;
    v38[0] = -1;
    v38[1] = -1;
    v40 = -1;
    if ( (int)NsiGetAllParameters(0LL, v13, 10LL) >= 0 )
    {
      v35[2] = v30 + 24LL * v12;
      v35[4] = v38;
      if ( (int)IppSetAllLocalAddressParameters((__int64)v35, 1LL) < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          v15 = 19;
          goto LABEL_42;
        }
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v15 = 18;
LABEL_42:
        WPP_SF_D_IPV6_(
          *((_QWORD *)v14 + 3),
          v15,
          (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
          *(_DWORD *)(a1 + 8),
          v30 + 8 + 24LL * v12);
      }
    }
LABEL_43:
    ++v12;
  }
  while ( v12 < (unsigned int)v29 );
  v2 = 0;
LABEL_45:
  NsiFreeTable(v30, 0LL, 0LL, 0LL);
LABEL_46:
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 8LL, &v30, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v29, 0) >= 0 )
  {
    memset(v37, 0, sizeof(v37));
    v16 = *(_QWORD *)(v5 + 17440);
    LODWORD(v37[3]) = 24;
    v17 = 0;
    v37[0] = v16;
    LODWORD(v37[6]) = 2;
    if ( (_DWORD)v29 )
    {
      do
      {
        if ( *(_QWORD *)(v30 + 24LL * v17) == *(_QWORD *)(a1 + 16) )
        {
          v37[2] = v30 + 24LL * v17;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v37, 2LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x14u,
              (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
              *(_DWORD *)(a1 + 8),
              v30 + 8 + 24LL * v17);
          }
        }
        ++v17;
      }
      while ( v17 < (unsigned int)v29 );
      v2 = 0;
    }
    NsiFreeTable(v30, 0LL, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v5 + 32), 16LL, &v31, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v29, 0) >= 0 )
  {
    if ( (_DWORD)v29 )
    {
      do
      {
        v18 = v31 + 72LL * v2;
        if ( *(_QWORD *)(v18 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v18 + 56)) )
          goto LABEL_72;
        memset(v42, 255, sizeof(v42));
        LODWORD(v28) = 0;
        v27 = 0LL;
        LODWORD(v26) = 0;
        v25 = 0LL;
        LODWORD(v24) = 32;
        v22 = v42;
        if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v33 + 32), 16LL) >= 0 )
        {
          if ( (int)IppUpdateUnicastRoute(
                      2,
                      (__int64 *)a1,
                      0,
                      v31 + 4 + 72 * v2,
                      *(_BYTE *)(v31 + 72LL * v2 + 20),
                      v31 + 22 + 72LL * v2,
                      *(_BYTE *)(v31 + 72LL * v2 + 38),
                      0,
                      (__int64)v42,
                      v31 + 56 + 72LL * v2) >= 0 )
            goto LABEL_72;
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_72;
          }
          v20 = 22;
        }
        else
        {
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_72;
          }
          v20 = 21;
        }
        LODWORD(v22) = *(unsigned __int8 *)(v31 + 72LL * v2 + 20);
        WPP_SF_D_IPV6_D(
          *((_QWORD *)v19 + 3),
          v20,
          (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
          *(_DWORD *)(a1 + 8),
          v31 + 4 + 72LL * v2,
          v22,
          v24,
          v25,
          v26,
          v27,
          v28);
LABEL_72:
        ++v2;
      }
      while ( v2 < (unsigned int)v29 );
    }
    NsiFreeTable(v31, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    memset(v36, 255, sizeof(v36));
    v36[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, (__int64 *)a1, 0, (int)&in6addr_multicastprefix, 8, 0LL, 0, 1, (__int64)v36, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(v23) = 8;
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_5bd919628f053659fa8d980934e3255d_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix,
        v23);
    }
  }
  return 0LL;
}
