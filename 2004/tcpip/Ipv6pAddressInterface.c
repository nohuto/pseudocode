/*
 * XREFs of Ipv6pAddressInterface @ 0x1C01979F0
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0020494 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0090E8C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1040 (WPP_SF_Dd.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01649A8 (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C016633C (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C01981A4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0198810 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0198BF8 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0198C58 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rax
  bool v5; // zf
  char v6; // si
  __int64 result; // rax
  int started; // edi
  int v9; // r8d
  unsigned int v10; // edi
  _QWORD *v11; // r9
  __int64 v12; // rdx
  PDEVICE_OBJECT v13; // r8
  int v14; // edx
  unsigned int v15; // edi
  unsigned int v16; // esi
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // rdx
  PDEVICE_OBJECT v20; // r10
  int v21; // edx
  int v22; // r8d
  __int64 v23; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+68h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h] BYREF
  __int64 v29; // [rsp+88h] [rbp-80h] BYREF
  __int64 v30; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-58h]
  __m128i v33; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v34; // [rsp+C8h] [rbp-40h]
  _QWORD v35[8]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v36[8]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v37; // [rsp+158h] [rbp+50h] BYREF
  __int64 v38; // [rsp+168h] [rbp+60h]
  int v39; // [rsp+170h] [rbp+68h]
  __m128i si128; // [rsp+178h] [rbp+70h] BYREF
  __m128i i; // [rsp+188h] [rbp+80h]

  LODWORD(v27) = 0;
  v2 = *(_QWORD *)a1;
  v30 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v28 = 0LL;
  v29 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v32 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
    if ( (*(_DWORD *)(v4 + 36) & 2) != 0 )
    {
      result = Ipv6pJoinGroupAtMultipleScopes(a1);
      if ( (int)result < 0 )
        return result;
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( v6 )
  {
    started = IppFindOrCreateLocalAddress(
                *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                &in6addr_loopback,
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
                &v30);
    if ( started < 0 )
      goto LABEL_9;
    IppDereferenceLocalAddress(v30);
  }
  else
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
    if ( started < 0 )
    {
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)started;
    }
  }
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 136))(a1);
    if ( started < 0 )
      goto LABEL_9;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = Ipv6pConfigureIscsiInterface(a1);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v23) = v9;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_de56a1b794993d2c4da78644b1dd8030_Traceguids,
      *(_DWORD *)(a1 + 8),
      v23);
  }
  LOBYTE(v24) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v28, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v27, v24) >= 0 )
  {
    v38 = 0LL;
    v39 = 0;
    v37 = 0LL;
    memset(v35, 0, sizeof(v35));
    v10 = 0;
    v35[0] = *(_QWORD *)(v3 + 17424);
    LODWORD(v35[3]) = 24;
    LODWORD(v35[5]) = 28;
    for ( LODWORD(v35[6]) = 2; v10 < (unsigned int)v27; ++v10 )
    {
      v11 = (_QWORD *)(v28 + 24LL * v10);
      if ( *v11 == *(_QWORD *)(a1 + 16) )
      {
        v12 = *(_QWORD *)(v3 + 32);
        LOWORD(v38) = -1;
        LOWORD(v39) = -1;
        *(_QWORD *)&v37 = -1LL;
        HIDWORD(v38) = -1;
        *((_QWORD *)&v37 + 1) = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v12, 10LL, v11, 24, &v37, 28, 0LL, 0, 0LL, 0) >= 0 )
        {
          v35[2] = v28 + 24LL * v10;
          v35[4] = &v37;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v35, 1LL) >= 0 )
            continue;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            continue;
          }
          v14 = 13;
        }
        else
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            continue;
          }
          v14 = 12;
        }
        WPP_SF_D_IPV6_(*((_QWORD *)v13 + 3), v14, (_DWORD)v13, *(_DWORD *)(a1 + 8), v28 + 8 + 24LL * v10);
      }
    }
    NsiFreeTable(v28, 0LL, 0LL, 0LL);
  }
  LOBYTE(v25) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 8LL, &v28, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v27, v25) >= 0 )
  {
    memset(v36, 0, sizeof(v36));
    v15 = 0;
    v36[0] = *(_QWORD *)(v3 + 17424);
    LODWORD(v36[3]) = 24;
    LODWORD(v36[6]) = 2;
    if ( (_DWORD)v27 )
    {
      do
      {
        if ( *(_QWORD *)(v28 + 24LL * v15) == *(_QWORD *)(a1 + 16) )
        {
          v36[2] = v28 + 24LL * v15;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v36, 2LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14,
              (_DWORD)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v28 + 8 + 24LL * v15);
          }
        }
        ++v15;
      }
      while ( v15 < (unsigned int)v27 );
      v3 = v32;
    }
    NsiFreeTable(v28, 0LL, 0LL, 0LL);
  }
  LOBYTE(v26) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v29, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v27, v26) >= 0 )
  {
    v16 = 0;
    si128 = 0LL;
    for ( i = 0LL; v16 < (unsigned int)v27; ++v16 )
    {
      v17 = v29 + 72LL * v16;
      if ( *(_QWORD *)(v17 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v17 + 56)) )
        continue;
      v19 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      i = si128;
      if ( (int)NsiGetAllParameters(0LL, v19, 16LL, v18, 72, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)a1,
                    0LL,
                    v29 + 4 + 72LL * v16,
                    *(_BYTE *)(v29 + 72LL * v16 + 20),
                    v29 + 22 + 72LL * v16,
                    *(_BYTE *)(v29 + 72LL * v16 + 38),
                    0,
                    (__int64)&si128,
                    v29 + 56 + 72LL * v16) >= 0 )
          continue;
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v21 = 16;
      }
      else
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v21 = 15;
      }
      WPP_SF_D_IPV6_D(*((_QWORD *)v20 + 3), v21, v29 + 4 + 72 * v16, *(_DWORD *)(a1 + 8), v29 + 4 + 72LL * v16);
    }
    NsiFreeTable(v29, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v34 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v33 = v34;
    v34.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2u,
                (__int64 *)a1,
                0LL,
                (__int64)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (__int64)&v33,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        v22,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
