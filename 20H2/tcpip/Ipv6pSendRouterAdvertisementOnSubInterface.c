/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01953F8
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194698 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0195368 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0008B68 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C002CFB4 (Ipv6pUpdateSitePrefix.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C004DA50 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     IppSendDirect @ 0x1C007A15C (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C009A830 (IppNetAllocate.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceNeighborDiscovery @ 0x1C01631AC (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0193BDC (Ipv6pAdvertiseRoute.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  unsigned int v5; // esi
  __int64 v6; // rax
  bool v7; // bl
  __int64 v8; // r8
  _BYTE *v9; // rcx
  char v10; // al
  _BYTE *v11; // r13
  char v12; // bl
  __int16 v13; // r12
  const void *v14; // rdx
  _BYTE *v15; // rdi
  __int64 v16; // r13
  unsigned int v17; // r12d
  __int64 v18; // r13
  unsigned int v19; // ebx
  __int64 v20; // rcx
  bool v21; // zf
  char v22; // al
  unsigned int v23; // esi
  char v24; // al
  _OWORD *v25; // r13
  __int16 v26; // bx
  __int16 v27; // bx
  unsigned __int8 v28; // dl
  unsigned __int32 v29; // ecx
  int v30; // esi
  unsigned __int32 v31; // ecx
  int v32; // r15d
  char v33; // al
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rdx
  unsigned __int16 v37; // ax
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // eax
  unsigned int v41; // [rsp+28h] [rbp-B9h]
  int v42; // [rsp+30h] [rbp-B1h]
  __int64 v43; // [rsp+40h] [rbp-A1h]
  __int64 v44; // [rsp+48h] [rbp-99h]
  char v45; // [rsp+58h] [rbp-89h]
  char v46; // [rsp+59h] [rbp-88h]
  int v47; // [rsp+5Ch] [rbp-85h]
  unsigned int v48; // [rsp+5Ch] [rbp-85h]
  unsigned __int16 v49[2]; // [rsp+60h] [rbp-81h] BYREF
  unsigned int v50; // [rsp+64h] [rbp-7Dh] BYREF
  _OWORD *v51; // [rsp+68h] [rbp-79h] BYREF
  __int64 v52; // [rsp+70h] [rbp-71h]
  int v53; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v54; // [rsp+7Ch] [rbp-65h]
  int v55; // [rsp+80h] [rbp-61h]
  __int64 v56; // [rsp+88h] [rbp-59h] BYREF
  _OWORD *v57; // [rsp+90h] [rbp-51h]
  __m128i *v58; // [rsp+98h] [rbp-49h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-41h]
  _BYTE *v60; // [rsp+A8h] [rbp-39h]
  __int64 v61; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-29h]
  _BYTE *v63; // [rsp+C0h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v66; // [rsp+F0h] [rbp+Fh]
  unsigned __int16 v70; // [rsp+160h] [rbp+7Fh]
  char v71; // [rsp+160h] [rbp+7Fh]
  unsigned __int8 v72; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v5 = 0;
  v61 = 0LL;
  v51 = 0LL;
  v52 = *(_QWORD *)(v3 + 48);
  v50 = v4;
  v70 = *(unsigned __int8 *)(v52 + 10);
  v6 = *(_QWORD *)v3 + 192LL;
  v56 = 0LL;
  v59 = v6;
  v58 = 0LL;
  v49[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = (*(_BYTE *)(v3 + 408) & 0x10) != 0;
  v45 = v7;
  if ( (int)IppNetAllocate(
              &v61,
              (PVOID *)&v51,
              (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v9 = v51;
    v57 = v51;
    *v51 = 0LL;
    *v9 = -122;
    v9[4] = *(_BYTE *)(v3 + 464);
    if ( (*(_BYTE *)(v3 + 408) & 8) != 0 && v7 )
    {
      v5 = *(_DWORD *)(v3 + 780);
      v47 = 256;
    }
    else
    {
      v47 = -1;
    }
    v10 = *(_BYTE *)(v3 + 409);
    v11 = v9 + 16;
    v54 = v5;
    v60 = v9 + 16;
    v12 = 32 * ((4 * v10) | v10 & 2);
    v13 = v4 - 56;
    v46 = v12;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 36LL) & 0x210) == 0x10 )
    {
      v14 = (const void *)(v52 + 324);
      *v11 = 1;
      v9[17] = (unsigned __int16)(v70 + 2) >> 3;
      memmove(v9 + 18, v14, v70);
      v13 -= v70 + 2;
      v60 = &v11[(unsigned __int16)(v70 + 2)];
      v4 = v50;
      v11 = v60;
    }
    *((_DWORD *)v11 + 1) = _byteswap_ulong(v4);
    v15 = v11 + 8;
    *(_DWORD *)v11 = 261;
    v16 = v59;
    v63 = v15;
    v51 = v15;
    LOWORD(v50) = v13 - 8;
    RtlAcquireScalableWriteLock(v59, &LockHandle);
    v53 = 1;
    v66 = 0LL;
    v71 = 0;
    v17 = 0;
    v65 = 0LL;
    do
    {
      LOWORD(v42) = 0;
      v55 = PtEnumOverTable(*(_QWORD *)(v16 + 320), 0LL, 0LL, &v65, 0LL, v42, &v53, &v56, v44);
      if ( !v53 )
        break;
      PtGetKey(v56, &v58, v49);
      v18 = v56;
      v19 = v47;
      v20 = v56;
      v52 = v56;
      do
      {
        v48 = v17;
        v21 = (*(_BYTE *)(v18 + 28) & 2) == 0;
        v62 = *(_QWORD *)(v18 + 8) - 8LL;
        if ( !v21 )
        {
          v22 = Ipv6pAdvertiseRoute((__int64 *)&v51, (unsigned __int16 *)&v50, v3, v45, v41, v18, v58, v49[0]);
          v20 = v52;
          if ( v22 )
          {
            v17 = *(_DWORD *)(v18 + 100);
            if ( v17 <= v48 )
              v17 = v48;
            v71 = 1;
            if ( *(_DWORD *)(v18 + 108) < v19 )
              v19 = *(_DWORD *)(v18 + 108);
          }
        }
        v18 = v62;
      }
      while ( v62 != v20 );
      v5 = v54;
      v15 = v63;
      v47 = v19;
      v12 = v46;
      if ( v55 == -1073741197 )
        break;
      v16 = v59;
    }
    while ( (_WORD)v50 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v71 )
    {
      if ( (*(_BYTE *)(v3 + 408) & 8) == 0 )
      {
        v5 = *(_DWORD *)(v3 + 780);
        if ( v17 < v5 )
          v5 = v17;
      }
    }
    if ( v5 )
    {
      if ( v5 == -1 || (v23 = v5 >> 1, v23 > 0xFFFF) )
        LOWORD(v23) = -1;
      if ( v47 > 16 )
        v24 = v47 <= 256 ? 0 : 0x18;
      else
        v24 = 8;
      v25 = v57;
      v12 |= v24;
      *((_WORD *)v57 + 3) = __ROR2__(v23, 8);
    }
    else
    {
      v25 = v57;
    }
    *((_BYTE *)v25 + 5) = v12;
    v26 = (_WORD)v51 - (_WORD)v60;
    v51 = v15;
    v27 = v26 - 8;
    if ( v27 )
    {
      do
      {
        if ( *v15 == 3 )
        {
          v28 = v15[15];
          v29 = _byteswap_ulong(*((_DWORD *)v15 + 1));
          v72 = v28;
          v30 = 2 * v29;
          v21 = (2 * v29) >> 1 == v29;
          v31 = _byteswap_ulong(*((_DWORD *)v15 + 2));
          if ( !v21 )
            v30 = -1;
          v32 = 2 * v31;
          v33 = v15[3];
          if ( (2 * v31) >> 1 != v31 )
            v32 = -1;
          if ( (v33 & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v15 + 16, v15[2], v30, v32, 1, (__int64)&in6addr_any);
            v33 = v15[3];
            v28 = v72;
          }
          if ( (v33 & 0x10) != 0 )
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, (__int64)(v15 + 16), v28, v30, v32);
        }
        v34 = (unsigned __int8)v15[1];
        v15 += 8 * v34;
        v27 += -8 * v34;
      }
      while ( v27 );
      LOWORD(v25) = (_WORD)v57;
      v51 = v15;
    }
    v35 = v61;
    v36 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v37 = (_WORD)v51 - (_WORD)v25;
    *(_DWORD *)(v3 + 496) = (v36 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v36) >> 1)) >> 8;
    v38 = *(_QWORD *)(v35 + 8);
    v39 = v37;
    v40 = *(_DWORD *)(v38 + 24) - v37;
    *(_DWORD *)(v38 + 24) = v39;
    *(_DWORD *)(v38 + 88) += v40;
    if ( (byte_1C0208D85 & 2) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, v43, v35);
    ++dword_1C01FA370;
    ++dword_1C01FA590;
  }
  else if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"IPv6 router advertisement packet (IPNG)");
  }
}
