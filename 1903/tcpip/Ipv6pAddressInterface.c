/*
 * XREFs of Ipv6pAddressInterface @ 0x1C00B8B00
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C009421C (IppSetAllLocalAddressParameters.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00B8978 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00B8A4C (IppStartLinkLocalAddressConfiguration.c)
 *     IppUpdateUnicastRoute @ 0x1C00B902C (IppUpdateUnicastRoute.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B914C (IppFindOrCreateLocalAddress.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00B997C (Ipv6pConfigureIscsiInterface.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01AB8F4 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C01AB950 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rax
  char v5; // si
  __int64 result; // rax
  int started; // edi
  int v8; // r8d
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int i; // esi
  int v12; // r8d
  _QWORD *v13; // r9
  __int64 v14; // rdx
  PDEVICE_OBJECT v15; // r8
  int v16; // edx
  __int64 v17; // r14
  PDEVICE_OBJECT v18; // r10
  int v19; // edx
  unsigned int v20; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  __int64 v22; // [rsp+88h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-78h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-58h]
  _QWORD v26[8]; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v27[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v28[8]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v29; // [rsp+158h] [rbp+50h] BYREF
  __int64 v30; // [rsp+160h] [rbp+58h]
  __int64 v31; // [rsp+168h] [rbp+60h]
  int v32; // [rsp+170h] [rbp+68h]
  _BYTE v33[32]; // [rsp+178h] [rbp+70h] BYREF

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_QWORD *)(a1 + 40);
  v25 = v3;
  if ( *(_DWORD *)(v4 + 20) == 24 )
  {
    v5 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v5 = 0;
    if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
    {
      result = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( (int)result < 0 )
        return result;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( v5 )
  {
    started = IppFindOrCreateLocalAddress(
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
                &v24);
    if ( started >= 0 )
    {
      IppDereferenceLocalAddress(v24);
      goto LABEL_8;
    }
LABEL_26:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)started;
  }
  started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
  if ( started < 0 )
    goto LABEL_26;
LABEL_8:
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 136))(a1);
    if ( started < 0 )
      goto LABEL_26;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v8 = Ipv6pConfigureIscsiInterface(a1);
  if ( v8 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11LL,
      &WPP_d0654d692f6c3e4cd956c8de052bfb3e_Traceguids,
      *(unsigned int *)(a1 + 8),
      v8);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL) >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    memset(v26, 0, sizeof(v26));
    v9 = 0;
    v26[0] = *(_QWORD *)(v3 + 17424);
    LODWORD(v26[3]) = 24;
    LODWORD(v26[5]) = 28;
    LODWORD(v26[6]) = 2;
    if ( !v20 )
    {
LABEL_12:
      NsiFreeTable(v21, 0LL, 0LL);
      goto LABEL_13;
    }
    while ( 1 )
    {
      v13 = (_QWORD *)(v21 + 24LL * v9);
      if ( *v13 == *(_QWORD *)(a1 + 16) )
      {
        v14 = *(_QWORD *)(v3 + 32);
        LOWORD(v31) = -1;
        LOWORD(v32) = -1;
        v29 = -1LL;
        HIDWORD(v31) = -1;
        v30 = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v14, 10LL, v13, 24, &v29, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v26[2] = v21 + 24LL * v9;
          v26[4] = &v29;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v26, 1LL) >= 0 )
            goto LABEL_45;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_45;
          }
          v16 = 13;
        }
        else
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            goto LABEL_45;
          }
          v16 = 12;
        }
        WPP_SF_D_IPV6_(*((_QWORD *)v15 + 3), v16, (_DWORD)v15, *(_DWORD *)(a1 + 8), v21 + 8 + 24LL * v9);
      }
LABEL_45:
      if ( ++v9 >= v20 )
        goto LABEL_12;
    }
  }
LABEL_13:
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 8LL) >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    v10 = 0;
    v28[0] = *(_QWORD *)(v3 + 17424);
    LODWORD(v28[3]) = 24;
    LODWORD(v28[6]) = 2;
    if ( v20 )
    {
      do
      {
        if ( *(_QWORD *)(v21 + 24LL * v10) == *(_QWORD *)(a1 + 16) )
        {
          v28[2] = v21 + 24LL * v10;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v28, 2LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (_DWORD)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v21 + 8 + 24LL * v10);
          }
        }
        ++v10;
      }
      while ( v10 < v20 );
      v3 = v25;
    }
    NsiFreeTable(v21, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL) < 0 )
    goto LABEL_19;
  memset(v33, 0, sizeof(v33));
  for ( i = 0; i < v20; ++i )
  {
    v17 = v22 + 72LL * i;
    if ( *(_QWORD *)(v17 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v17 + 56)) )
      continue;
    memset(v33, 255, sizeof(v33));
    if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 16LL, v17, 72, v33, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      if ( (int)IppUpdateUnicastRoute(
                  2,
                  a1,
                  0,
                  v22 + 4 + 72 * i,
                  *(_BYTE *)(v22 + 72LL * i + 20),
                  v22 + 22 + 72LL * i,
                  *(_BYTE *)(v22 + 72LL * i + 38),
                  0,
                  (__int64)v33,
                  v22 + 56 + 72LL * i) >= 0 )
        continue;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v19 = 16;
    }
    else
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        continue;
      }
      v19 = 15;
    }
    WPP_SF_D_IPV6_D(*((_QWORD *)v18 + 3), v19, v22 + 4 + 72 * i, *(_DWORD *)(a1 + 8), v22 + 4 + 72LL * i);
  }
  NsiFreeTable(v22, 0LL, 0LL);
LABEL_19:
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
  {
    memset(v27, 255, sizeof(v27));
    v27[4] = 2;
    if ( (int)IppUpdateUnicastRoute(2, a1, 0, (unsigned int)&in6addr_multicastprefix, 8, 0LL, 0, 1, (__int64)v27, 0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        v12,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
