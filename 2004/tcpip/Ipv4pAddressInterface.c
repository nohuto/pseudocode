/*
 * XREFs of Ipv4pAddressInterface @ 0x1C018E370
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateUnicastRoute @ 0x1C002FD38 (IppUpdateUnicastRoute.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0090B64 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetAllLocalAddressParameters @ 0x1C0090E8C (IppSetAllLocalAddressParameters.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     McTemplateK0qzq_EtwWriteTransfer @ 0x1C0155360 (McTemplateK0qzq_EtwWriteTransfer.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01649A8 (IppFindOrCreateLocalAddress.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C016633C (IppStartLinkLocalAddressConfiguration.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C018ED74 (Ipv4pConfigureIscsiInterface.c)
 *     WPP_SF_D_IPV4_ @ 0x1C018F95C (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV4_D @ 0x1C018F9B8 (WPP_SF_D_IPV4_D.c)
 */

__int64 __fastcall Ipv4pAddressInterface(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // rax
  bool v5; // zf
  char v6; // di
  int LocalAddress; // edi
  const IN_ADDR *v9; // rdx
  __int64 v10; // r8
  const NPI_MODULEID *v11; // rax
  _QWORD *v12; // r12
  int v13; // ecx
  const NPI_MODULEID *v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // rdi
  __int64 v17; // rdx
  PDEVICE_OBJECT v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // esi
  __int64 v22; // r13
  __int64 v23; // rdi
  __int64 v24; // rdx
  int AllParameters; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  PVOID v29; // rcx
  unsigned int v30; // edi
  __int64 v31; // rsi
  unsigned int i; // esi
  __int64 v33; // rdi
  __int64 v34; // r9
  __int64 v35; // rdx
  PDEVICE_OBJECT v36; // rcx
  int v37; // edx
  int v38; // r8d
  int v39; // [rsp+68h] [rbp-A0h]
  __int64 v40; // [rsp+78h] [rbp-90h] BYREF
  __int64 v41; // [rsp+80h] [rbp-88h] BYREF
  PVOID P; // [rsp+88h] [rbp-80h] BYREF
  __int64 v43; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v44; // [rsp+98h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-40h]
  __m128i v49; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v50; // [rsp+E0h] [rbp-28h]
  _QWORD v51[8]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v52[8]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v53; // [rsp+178h] [rbp+70h] BYREF
  __int64 v54; // [rsp+188h] [rbp+80h]
  int v55; // [rsp+190h] [rbp+88h]
  __m128i si128; // [rsp+198h] [rbp+90h] BYREF
  __m128i v57; // [rsp+1A8h] [rbp+A0h]

  LODWORD(v40) = 0;
  v2 = *(_QWORD *)a1;
  v44 = 0LL;
  v47 = 0LL;
  v45 = 0LL;
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v41 = 0LL;
  P = 0LL;
  v43 = 0LL;
  v5 = *(_DWORD *)(v4 + 20) == 24;
  v48 = v3;
  if ( v5 )
  {
    v6 = 1;
    *(_DWORD *)(v2 + 28) = *(_DWORD *)(a1 + 8);
  }
  else
  {
    v6 = 0;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  if ( v6 )
  {
    LocalAddress = IppFindOrCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     &in4addr_loopback,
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
                     (__int64 *)&v44);
    if ( LocalAddress < 0 )
    {
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)LocalAddress;
    }
    IppDereferenceLocalAddress((__int64)v44);
  }
  else
  {
    LocalAddress = IppStartLinkLocalAddressConfiguration((_DWORD *)a1);
    if ( LocalAddress < 0 )
      goto LABEL_8;
    LocalAddress = IppFindOrCreateLocalMulticastAddressUnderLock(
                     (char *)&in4addr_allnodesonlink,
                     (__int64 *)a1,
                     0LL,
                     &v47);
    if ( LocalAddress < 0 )
      goto LABEL_8;
  }
  v9 = &in4addr_any;
  if ( *(char *)(a1 + 409) >= 0 )
    v9 = &in4addr_broadcast;
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                   v9,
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
                   &v45);
  if ( LocalAddress < 0 )
    goto LABEL_8;
  IppDereferenceLocalAddress(v45);
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    LocalAddress = (*(__int64 (__fastcall **)(__int64))(v3 + 136))(a1);
    if ( LocalAddress < 0 )
      goto LABEL_8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  Ipv4pConfigureIscsiInterface(a1);
  v11 = *(const NPI_MODULEID **)(v3 + 32);
  v12 = (_QWORD *)(a1 + 16);
  v44 = (_QWORD *)(a1 + 16);
  if ( v11 == &NPI_MS_IPV4_MODULEID )
  {
    v13 = NetioRegSyncInterface(*v12, &Ipv4InterfaceRegKeyIPAddressMapping, 1LL, &P);
    v11 = *(const NPI_MODULEID **)(v3 + 32);
  }
  else
  {
    v13 = -1073741823;
    v44 = (_QWORD *)(a1 + 16);
  }
  v14 = v11;
  if ( v13 >= 0 )
  {
    if ( P )
    {
      memset(v51, 0, sizeof(v51));
      v20 = *(_QWORD *)P;
      v21 = 0;
      v22 = *((_QWORD *)P + 2);
      v41 = *(_QWORD *)P;
      if ( *((_DWORD *)P + 7) )
      {
        while ( 1 )
        {
          v23 = v22 + 28LL * v21;
          v24 = 16LL * v21;
          *(_QWORD *)(v24 + v20) = *(_QWORD *)(a1 + 16);
          AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(v3 + 32), 10LL, v24 + v41, 16, v23, 28, 0LL, 0, 0LL, 0);
          if ( AllParameters < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xFu,
                (__int64)&WPP_d3cf327b390e38511a8f34ce3b694336_Traceguids,
                AllParameters);
            }
            *(_WORD *)(v23 + 16) = -1;
            *(_WORD *)(v23 + 24) = -1;
            *(_DWORD *)v23 = -1;
            *(_DWORD *)(v23 + 4) = -1;
            *(_DWORD *)(v23 + 20) = -1;
            *(_DWORD *)(v23 + 8) = 16;
            *(_DWORD *)(v23 + 12) = 16;
          }
          if ( ++v21 >= *((_DWORD *)P + 7) )
            break;
          v20 = v41;
        }
      }
      v26 = NetioRegSyncInterface(*(_QWORD *)(a1 + 16), &Ipv4InterfaceRegKeySubnetMaskMapping, 1LL, &P);
      if ( v26 < 0 && dword_1C01FECA4 == 1 && (byte_1C0206D4D & 2) != 0 )
        McTemplateK0qzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v27,
          v28,
          *(_DWORD *)(a1 + 8),
          L"SubnetMask",
          v26);
      v29 = P;
      v30 = 0;
      v51[0] = *(_QWORD *)(v3 + 17424);
      LODWORD(v51[3]) = 16;
      LODWORD(v51[5]) = 28;
      LODWORD(v51[6]) = 2;
      if ( *((_DWORD *)P + 7) )
      {
        do
        {
          v31 = 16LL * v30;
          *(_QWORD *)(v31 + v41) = *(_QWORD *)(a1 + 16);
          v51[2] = v31 + v41;
          v51[4] = v22 + 28LL * v30;
          if ( (int)IppSetAllLocalAddressParameters((__int64)v51, 1LL) < 0
            && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v31 + v41 + 8, *(_DWORD *)(a1 + 8), v31 + v41 + 8);
          }
          v29 = P;
          ++v30;
        }
        while ( v30 < *((_DWORD *)P + 7) );
        v3 = v48;
      }
      ExFreePoolWithTag(v29, 0);
      goto LABEL_64;
    }
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4D & 2) != 0 )
  {
    McTemplateK0qzq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v11,
      v10,
      *(_DWORD *)(a1 + 8),
      L"IPAddress",
      v13);
    v14 = *(const NPI_MODULEID **)(v3 + 32);
  }
  LOBYTE(v39) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, v14, 10LL, &v41, 16, 0LL, 0, 0LL, 0, 0LL, 0, &v40, v39) < 0 )
    goto LABEL_65;
  v54 = 0LL;
  v55 = 0;
  v53 = 0LL;
  memset(v52, 0, sizeof(v52));
  v15 = 0;
  v52[0] = *(_QWORD *)(v3 + 17424);
  LODWORD(v52[3]) = 16;
  LODWORD(v52[5]) = 28;
  for ( LODWORD(v52[6]) = 2; v15 < (unsigned int)v40; ++v15 )
  {
    v16 = 16LL * v15;
    if ( *(_QWORD *)(v16 + v41) == *(_QWORD *)(a1 + 16) )
    {
      v17 = *(_QWORD *)(v3 + 32);
      LOWORD(v54) = -1;
      LOWORD(v55) = -1;
      *(_QWORD *)&v53 = -1LL;
      HIDWORD(v54) = -1;
      *((_QWORD *)&v53 + 1) = 0x1000000010LL;
      if ( (int)NsiGetAllParameters(0LL, v17, 10LL, v16 + v41, 16, &v53, 28, 0LL, 0, 0LL, 0) >= 0 )
      {
        v52[4] = &v53;
        v52[2] = v16 + v41;
        if ( (int)IppSetAllLocalAddressParameters((__int64)v52, 1LL) >= 0 )
          continue;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v19 = 18;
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
        v19 = 17;
      }
      WPP_SF_D_IPV4_(*((_QWORD *)v18 + 3), v19, v16 + v41 + 8, *(_DWORD *)(a1 + 8), v16 + v41 + 8);
    }
  }
  NsiFreeTable(v41, 0LL, 0LL, 0LL);
LABEL_64:
  v12 = v44;
LABEL_65:
  LOBYTE(v39) = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, *(_QWORD *)(v3 + 32), 16LL, &v43, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v40, v39) >= 0 )
  {
    for ( i = 0; i < (unsigned int)v40; ++i )
    {
      si128 = 0LL;
      v57 = 0LL;
      v33 = 48LL * i;
      v34 = v33 + v43;
      if ( *(_QWORD *)(v33 + v43 + 24) != *v12 || !*(_BYTE *)(v34 + 8) || *(_DWORD *)(v34 + 40) )
        continue;
      v35 = *(_QWORD *)(v3 + 32);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v57 = si128;
      if ( (int)NsiGetAllParameters(0LL, v35, 16LL, v34, 48, &si128, 32, 0LL, 0, 0LL, 0) >= 0 )
      {
        if ( (int)IppUpdateUnicastRoute(
                    2u,
                    (__int64 *)a1,
                    0LL,
                    v33 + v43 + 4,
                    *(_BYTE *)(v33 + v43 + 8),
                    v33 + v43 + 12,
                    *(_BYTE *)(v33 + v43 + 16),
                    0,
                    (__int64)&si128,
                    v33 + v43 + 40) >= 0 )
          continue;
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v37 = 20;
      }
      else
      {
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          continue;
        }
        v37 = 19;
      }
      WPP_SF_D_IPV4_D(
        *((_QWORD *)v36 + 3),
        v37,
        *(unsigned __int8 *)(v33 + v43 + 8),
        *(_DWORD *)(a1 + 8),
        v33 + v43 + 4);
    }
    NsiFreeTable(v43, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
  {
    v50 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v49 = v50;
    v50.m128i_i32[0] = 2;
    if ( (int)IppUpdateUnicastRoute(
                2u,
                (__int64 *)a1,
                0LL,
                (__int64)&in4addr_multicastprefix,
                4,
                0LL,
                0,
                1,
                (__int64)&v49,
                0LL) < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        21,
        v38,
        *(_DWORD *)(a1 + 8),
        (__int64)&in4addr_multicastprefix);
    }
  }
  return 0LL;
}
