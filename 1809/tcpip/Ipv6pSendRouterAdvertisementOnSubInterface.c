/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A6CA0
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A6C10 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00A74E8 (IppNetAllocate.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01A53D8 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01A7420 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A7F38 (Ipv6pUpdateSitePrefix.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  char v5; // bl
  int v6; // r8d
  bool v7; // bl
  _QWORD *v8; // r12
  unsigned int v9; // esi
  char v10; // al
  char *v11; // r13
  __int16 v12; // r15
  char v13; // bl
  const void *v14; // rdx
  _BYTE *v15; // rdi
  __int64 v16; // r13
  unsigned int v17; // r15d
  __int64 v18; // r13
  unsigned int v19; // ebx
  __int64 v20; // rsi
  __int64 v21; // r12
  int v22; // r8d
  int v23; // r9d
  unsigned int v24; // esi
  char v25; // al
  _QWORD *v26; // r12
  __int16 v27; // bx
  __int16 v28; // bx
  char v29; // dl
  unsigned __int32 v30; // ecx
  int v31; // esi
  bool v32; // zf
  unsigned __int32 v33; // ecx
  int v34; // r15d
  char v35; // al
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rdx
  unsigned __int16 v39; // ax
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // [rsp+28h] [rbp-B9h]
  __int64 v44; // [rsp+30h] [rbp-B1h]
  int v45; // [rsp+48h] [rbp-99h]
  char v46; // [rsp+58h] [rbp-89h]
  char v47; // [rsp+59h] [rbp-88h]
  int v48; // [rsp+5Ch] [rbp-85h]
  unsigned int v49; // [rsp+5Ch] [rbp-85h]
  unsigned int v50; // [rsp+60h] [rbp-81h] BYREF
  unsigned __int16 v51; // [rsp+64h] [rbp-7Dh] BYREF
  _QWORD *v52; // [rsp+68h] [rbp-79h] BYREF
  int v53; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v54; // [rsp+74h] [rbp-6Dh]
  __int64 v55; // [rsp+78h] [rbp-69h]
  _QWORD *v56; // [rsp+80h] [rbp-61h]
  __int64 v57; // [rsp+88h] [rbp-59h] BYREF
  __int64 v58; // [rsp+90h] [rbp-51h]
  char *v59; // [rsp+98h] [rbp-49h]
  __m128i *v60; // [rsp+A8h] [rbp-39h] BYREF
  _BYTE *v61; // [rsp+B0h] [rbp-31h]
  __int64 v62; // [rsp+B8h] [rbp-29h] BYREF
  _QWORD v63[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v68; // [rsp+160h] [rbp+7Fh]
  char v69; // [rsp+160h] [rbp+7Fh]
  char v70; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v50 = v4;
  v5 = *(_BYTE *)(v3 + 400);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v55 = *(_QWORD *)(v3 + 40);
  v68 = *(unsigned __int8 *)(v55 + 10);
  v58 = *(_QWORD *)v3 + 192LL;
  v7 = (v5 & 0x10) != 0;
  v46 = v7;
  if ( (int)IppNetAllocate(&v62, (PVOID *)&v52, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v8 = v52;
    v56 = v52;
    *v52 = 0LL;
    v8[1] = 0LL;
    *(_BYTE *)v8 = -122;
    *((_BYTE *)v8 + 4) = *(_BYTE *)(v3 + 456);
    if ( (*(_BYTE *)(v3 + 400) & 8) != 0 && v7 )
    {
      v9 = *(_DWORD *)(v3 + 772);
      v54 = v9;
      v48 = 256;
    }
    else
    {
      v9 = 0;
      v54 = 0;
      v48 = -1;
    }
    v10 = *(_BYTE *)(v3 + 401);
    v11 = (char *)(v8 + 2);
    v59 = (char *)(v8 + 2);
    v12 = v4 - 56;
    v13 = 32 * ((4 * v10) | v10 & 2);
    v47 = v13;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v14 = (const void *)(v55 + 296);
      *v11 = 1;
      *((_BYTE *)v8 + 17) = (unsigned __int16)(v68 + 2) >> 3;
      memmove((char *)v8 + 18, v14, v68);
      v12 -= v68 + 2;
      v59 = &v11[(unsigned __int16)(v68 + 2)];
      v4 = v50;
      v11 = v59;
    }
    *(_DWORD *)v11 = 261;
    *((_DWORD *)v11 + 1) = _byteswap_ulong(v4);
    v15 = v11 + 8;
    LOWORD(v50) = v12 - 8;
    v16 = v58;
    v61 = v15;
    v52 = v15;
    RtlAcquireScalableWriteLock(v58, &LockHandle);
    v53 = 1;
    memset(v63, 0, sizeof(v63));
    v17 = 0;
    v69 = 0;
    do
    {
      LOWORD(v44) = 0;
      LODWORD(v55) = PtEnumOverTable(*(_QWORD *)(v16 + 320), 0LL, 0LL, v63, 0LL, v44, &v53, &v57, v45);
      if ( !v53 )
        break;
      PtGetKey(v57, &v60, &v51);
      v18 = v57;
      v19 = v48;
      v20 = v57;
      do
      {
        v21 = *(_QWORD *)(v18 + 8) - 8LL;
        v49 = v17;
        if ( (*(_BYTE *)(v18 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((__int64 *)&v52, (unsigned __int16 *)&v50, v3, v46, v43, v18, v60, v51) )
        {
          v17 = *(_DWORD *)(v18 + 100);
          if ( v17 <= v49 )
            v17 = v49;
          v69 = 1;
          if ( *(_DWORD *)(v18 + 108) < v19 )
            v19 = *(_DWORD *)(v18 + 108);
        }
        v18 = v21;
      }
      while ( v21 != v20 );
      v9 = v54;
      v15 = v61;
      v48 = v19;
      v13 = v47;
      if ( (_DWORD)v55 == -1073741197 )
        break;
      v16 = v58;
    }
    while ( (_WORD)v50 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v69 )
    {
      if ( (*(_BYTE *)(v3 + 400) & 8) == 0 )
      {
        v9 = *(_DWORD *)(v3 + 772);
        if ( v17 < v9 )
          v9 = v17;
      }
    }
    if ( v9 )
    {
      if ( v9 == -1 || (v24 = v9 >> 1, v24 > 0xFFFF) )
        LOWORD(v24) = -1;
      if ( v48 > 16 )
        v25 = v48 <= 256 ? 0 : 0x18;
      else
        v25 = 8;
      v26 = v56;
      v13 = v25 | v13 & 0xE7;
      *((_WORD *)v56 + 3) = __ROR2__(v24, 8);
    }
    else
    {
      v26 = v56;
    }
    *((_BYTE *)v26 + 5) = v13;
    v27 = (_WORD)v52 - (_WORD)v59;
    v52 = v15;
    v28 = v27 - 8;
    if ( v28 )
    {
      do
      {
        if ( *v15 == 3 )
        {
          v29 = v15[15];
          v30 = _byteswap_ulong(*((_DWORD *)v15 + 1));
          v70 = v29;
          v31 = 2 * v30;
          v32 = (2 * v30) >> 1 == v30;
          v33 = _byteswap_ulong(*((_DWORD *)v15 + 2));
          if ( !v32 )
            v31 = -1;
          v34 = 2 * v33;
          v35 = v15[3];
          if ( (2 * v33) >> 1 != v33 )
            v34 = -1;
          if ( (v35 & 0x40) != 0 )
          {
            LOBYTE(v22) = v15[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v15 + 16, v22, v31, v34, 1, (__int64)&in6addr_any);
            v35 = v15[3];
            v29 = v70;
          }
          if ( (v35 & 0x10) != 0 )
          {
            LOBYTE(v23) = v29;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v15 + 16, v23, v31, v34);
          }
        }
        v36 = (unsigned __int8)v15[1];
        v15 += 8 * v36;
        v28 += -8 * v36;
      }
      while ( v28 );
      LOWORD(v26) = (_WORD)v56;
      v52 = v15;
    }
    v37 = v62;
    v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v39 = (_WORD)v52 - (_WORD)v26;
    *(_DWORD *)(v3 + 488) = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
    v40 = *(_QWORD *)(v37 + 8);
    v41 = v39;
    v42 = *(_DWORD *)(v40 + 24) - v39;
    *(_DWORD *)(v40 + 24) = v41;
    *(_DWORD *)(v40 + 88) += v42;
    if ( (byte_1C0206F35 & 2) != 0 )
      IppTraceNeighborDiscovery((_BYTE *)v3, **(__int128 ***)(a2 + 16), a3, 17);
    LODWORD(v44) = 58;
    IppSendDirect((__int64 *)v3, a1, 0LL, a2, a3, v44, 0LL);
    ++dword_1C01F8370;
    ++dword_1C01F8590;
  }
}
