/*
 * XREFs of Ipv6pAddressInterface @ 0x1C0198720
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C002C63C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppUpdateUnicastRoute @ 0x1C003BC40 (IppUpdateUnicastRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0097E6C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1850 (WPP_SF_Dd.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C01670BC (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0198ED4 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0199540 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0199928 (WPP_SF_D_IPV6_.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0199988 (WPP_SF_D_IPV6_D.c)
 */

__int64 __fastcall Ipv6pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rax
  bool v5; // zf
  char v6; // si
  __int64 result; // rax
  __int64 v8; // r8
  int started; // edi
  int v10; // r8d
  unsigned int v11; // edi
  __int64 v12; // rdx
  PDEVICE_OBJECT v13; // r8
  int v14; // edx
  unsigned int v15; // edi
  unsigned int v16; // esi
  __int64 v17; // r9
  __int64 v18; // rdx
  PDEVICE_OBJECT v19; // r10
  int v20; // edx
  int v21; // r8d
  __int64 v22; // [rsp+28h] [rbp-E0h]
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __m128i v29; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v30; // [rsp+C8h] [rbp-40h]
  _QWORD v31[8]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v32[8]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v33; // [rsp+158h] [rbp+50h] BYREF
  __int64 v34; // [rsp+168h] [rbp+60h]
  int v35; // [rsp+170h] [rbp+68h]
  __m128i si128; // [rsp+178h] [rbp+70h] BYREF
  __m128i i; // [rsp+188h] [rbp+80h]

  LODWORD(v23) = 0;
  v2 = *(_QWORD *)a1;
  v26 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = 0LL;
  v25 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v28 = v3;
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
                &v26);
    if ( started < 0 )
      goto LABEL_9;
    IppDereferenceLocalAddress(v26);
  }
  else
  {
    started = IppStartLinkLocalAddressConfiguration((_DWORD *)a1, 0xFFFFFFFFLL, v8);
    if ( started < 0 )
    {
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)started;
    }
  }
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    started = (*(__int64 (__fastcall **)(__int64))(v3 + 144))(a1);
    if ( started < 0 )
      goto LABEL_9;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = Ipv6pConfigureIscsiInterface(a1);
  if ( v10 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v22) = v10;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_932139589d6b37854a09fdc31be09624_Traceguids,
      *(_DWORD *)(a1 + 8),
      v22);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 10LL, &v24, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v23, 0) >= 0 )
  {
    v34 = 0LL;
    v35 = 0;
    v33 = 0LL;
    memset(v31, 0, sizeof(v31));
    v11 = 0;
    v31[0] = *(_QWORD *)(v3 + 19520);
    LODWORD(v31[3]) = 24;
    LODWORD(v31[5]) = 28;
    for ( LODWORD(v31[6]) = 2; v11 < (unsigned int)v23; ++v11 )
    {
      if ( *(_QWORD *)(v24 + 24LL * v11) == *(_QWORD *)(a1 + 16) )
      {
        v12 = *(_QWORD *)(v3 + 32);
        LOWORD(v34) = -1;
        LOWORD(v35) = -1;
        *(_QWORD *)&v33 = -1LL;
        HIDWORD(v34) = -1;
        *((_QWORD *)&v33 + 1) = 0x1000000010LL;
        if ( (int)NsiGetAllParameters(0LL, v12) >= 0 )
        {
          v31[2] = v24 + 24LL * v11;
          v31[4] = &v33;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v31, 1LL) >= 0 )
            continue;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
          {
            continue;
          }
          v14 = 14;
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
          v14 = 13;
        }
        WPP_SF_D_IPV6_(*((_QWORD *)v13 + 3), v14, (_DWORD)v13, *(_DWORD *)(a1 + 8), v24 + 8 + 24LL * v11);
      }
    }
    NsiFreeTable(v24, 0LL, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 8LL, &v24, 24, 0LL, 0, 0LL, 0, 0LL, 0, &v23, 0) >= 0 )
  {
    memset(v32, 0, sizeof(v32));
    v15 = 0;
    v32[0] = *(_QWORD *)(v3 + 19520);
    LODWORD(v32[3]) = 24;
    LODWORD(v32[6]) = 2;
    if ( (_DWORD)v23 )
    {
      do
      {
        if ( *(_QWORD *)(v24 + 24LL * v15) == *(_QWORD *)(a1 + 16) )
        {
          v32[2] = v24 + 24LL * v15;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v32, 2LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (_DWORD)WPP_GLOBAL_Control,
              *(_DWORD *)(a1 + 8),
              v24 + 8 + 24LL * v15);
          }
        }
        ++v15;
      }
      while ( v15 < (unsigned int)v23 );
      v3 = v28;
    }
    NsiFreeTable(v24, 0LL, 0LL, 0LL);
  }
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v25, 72, 0LL, 0, 0LL, 0, 0LL, 0, &v23, 0) >= 0 )
  {
    v16 = 0;
    si128 = 0LL;
    for ( i = 0LL; v16 < (unsigned int)v23; ++v16 )
    {
      v17 = v25 + 72LL * v16;
      if ( *(_QWORD *)(v17 + 40) != *(_QWORD *)(a1 + 16) || !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v17 + 56)) )
        continue;
      v18 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      i = si128;
      if ( (int)NsiGetAllParameters(0LL, v18) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)a1,
                    0LL,
                    v25 + 4 + 72LL * v16,
                    *(_BYTE *)(v25 + 72LL * v16 + 20),
                    v25 + 22 + 72LL * v16,
                    *(_BYTE *)(v25 + 72LL * v16 + 38),
                    0,
                    (__int64)&si128,
                    v25 + 56 + 72LL * v16) >= 0 )
          continue;
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v20 = 17;
      }
      else
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v20 = 16;
      }
      WPP_SF_D_IPV6_D(*((_QWORD *)v19 + 3), v20, v25 + 4 + 72 * v16, *(_DWORD *)(a1 + 8), v25 + 4 + 72LL * v16);
    }
    NsiFreeTable(v25, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v30 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v29 = v30;
    v30.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2u,
                (__int64 *)a1,
                0LL,
                (__int64)&in6addr_multicastprefix,
                8,
                0LL,
                0,
                1,
                (__int64)&v29,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        18,
        v21,
        *(_DWORD *)(a1 + 8),
        (__int64)&in6addr_multicastprefix);
    }
  }
  return 0LL;
}
