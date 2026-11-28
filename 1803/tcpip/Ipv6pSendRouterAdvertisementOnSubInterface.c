/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0184880
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01847F0 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C0183134 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C018500C (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C0185DE0 (Ipv6pUpdateSitePrefix.c)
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
  __int16 v36; // cx
  __int64 v37; // rbx
  __int64 v38; // rdx
  unsigned __int16 v39; // ax
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // eax
  unsigned int v43; // [rsp+28h] [rbp-B9h]
  int v44; // [rsp+30h] [rbp-B1h]
  __int64 v45; // [rsp+40h] [rbp-A1h]
  int v46; // [rsp+48h] [rbp-99h]
  char v47; // [rsp+58h] [rbp-89h]
  char v48; // [rsp+59h] [rbp-88h]
  int v49; // [rsp+5Ch] [rbp-85h]
  unsigned int v50; // [rsp+5Ch] [rbp-85h]
  unsigned int v51; // [rsp+60h] [rbp-81h] BYREF
  unsigned __int16 v52; // [rsp+64h] [rbp-7Dh] BYREF
  _QWORD *v53; // [rsp+68h] [rbp-79h] BYREF
  int v54; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v55; // [rsp+74h] [rbp-6Dh]
  __int64 v56; // [rsp+78h] [rbp-69h]
  _QWORD *v57; // [rsp+80h] [rbp-61h]
  __int64 v58; // [rsp+88h] [rbp-59h] BYREF
  __int64 v59; // [rsp+90h] [rbp-51h]
  char *v60; // [rsp+98h] [rbp-49h]
  __m128i *v61; // [rsp+A8h] [rbp-39h] BYREF
  _BYTE *v62; // [rsp+B0h] [rbp-31h]
  __int64 v63; // [rsp+B8h] [rbp-29h] BYREF
  _QWORD v64[3]; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-9h] BYREF
  unsigned __int16 v69; // [rsp+160h] [rbp+7Fh]
  char v70; // [rsp+160h] [rbp+7Fh]
  char v71; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v51 = v4;
  v5 = *(_BYTE *)(v3 + 400);
  v6 = *(unsigned __int16 *)(v3 + 122);
  v56 = *(_QWORD *)(v3 + 40);
  v69 = *(unsigned __int8 *)(v56 + 10);
  v59 = *(_QWORD *)v3 + 192LL;
  v7 = (v5 & 0x10) != 0;
  v47 = v7;
  if ( (int)IppNetAllocate(&v63, (PVOID *)&v53, v6 + 40, (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v8 = v53;
    v57 = v53;
    *v53 = 0LL;
    v8[1] = 0LL;
    *(_BYTE *)v8 = -122;
    *((_BYTE *)v8 + 4) = *(_BYTE *)(v3 + 456);
    if ( (*(_BYTE *)(v3 + 400) & 8) != 0 && v7 )
    {
      v9 = *(_DWORD *)(v3 + 772);
      v55 = v9;
      v49 = 256;
    }
    else
    {
      v9 = 0;
      v55 = 0;
      v49 = -1;
    }
    v10 = *(_BYTE *)(v3 + 401);
    v11 = (char *)(v8 + 2);
    v60 = (char *)(v8 + 2);
    v12 = v4 - 56;
    v13 = 32 * ((4 * v10) | v10 & 2);
    v48 = v13;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v14 = (const void *)(v56 + 296);
      *v11 = 1;
      *((_BYTE *)v8 + 17) = (unsigned __int16)(v69 + 2) >> 3;
      memmove((char *)v8 + 18, v14, v69);
      v12 -= v69 + 2;
      v60 = &v11[(unsigned __int16)(v69 + 2)];
      v4 = v51;
      v11 = v60;
    }
    *(_DWORD *)v11 = 261;
    *((_DWORD *)v11 + 1) = _byteswap_ulong(v4);
    v15 = v11 + 8;
    LOWORD(v51) = v12 - 8;
    v16 = v59;
    v62 = v15;
    v53 = v15;
    RtlAcquireScalableWriteLock(v59, &LockHandle);
    v54 = 1;
    memset(v64, 0, sizeof(v64));
    v17 = 0;
    v70 = 0;
    do
    {
      LOWORD(v44) = 0;
      LODWORD(v56) = PtEnumOverTable(*(_QWORD *)(v16 + 320), 0LL, 0LL, v64, 0LL, v44, &v54, &v58, v46);
      if ( !v54 )
        break;
      PtGetKey(v58, &v61, &v52);
      v18 = v58;
      v19 = v49;
      v20 = v58;
      do
      {
        v21 = *(_QWORD *)(v18 + 8) - 8LL;
        v50 = v17;
        if ( (*(_BYTE *)(v18 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((__int64 *)&v53, (unsigned __int16 *)&v51, v3, v47, v43, v18, v61, v52) )
        {
          v17 = *(_DWORD *)(v18 + 100);
          if ( v17 <= v50 )
            v17 = v50;
          v70 = 1;
          if ( *(_DWORD *)(v18 + 108) < v19 )
            v19 = *(_DWORD *)(v18 + 108);
        }
        v18 = v21;
      }
      while ( v21 != v20 );
      v9 = v55;
      v15 = v62;
      v49 = v19;
      v13 = v48;
      if ( (_DWORD)v56 == -1073741197 )
        break;
      v16 = v59;
    }
    while ( (_WORD)v51 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v70 )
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
      if ( v49 > 16 )
        v25 = v49 <= 256 ? 0 : 0x18;
      else
        v25 = 8;
      v26 = v57;
      v13 = v25 | v13 & 0xE7;
      *((_WORD *)v57 + 3) = __ROR2__(v24, 8);
    }
    else
    {
      v26 = v57;
    }
    *((_BYTE *)v26 + 5) = v13;
    v27 = (_WORD)v53 - (_WORD)v60;
    v53 = v15;
    v28 = v27 - 8;
    if ( v28 )
    {
      do
      {
        if ( *v15 == 3 )
        {
          v29 = v15[15];
          v30 = _byteswap_ulong(*((_DWORD *)v15 + 1));
          v71 = v29;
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
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v15 + 16, v22, v31, v34, 1, (void *)&in6addr_any);
            v35 = v15[3];
            v29 = v71;
          }
          if ( (v35 & 0x10) != 0 )
          {
            LOBYTE(v23) = v29;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v15 + 16, v23, v31, v34);
          }
        }
        v36 = (unsigned __int8)v15[1];
        v15 += 8 * (unsigned int)(unsigned __int8)v15[1];
        v28 += -8 * v36;
      }
      while ( v28 );
      LOWORD(v26) = (_WORD)v57;
      v53 = v15;
    }
    v37 = v63;
    v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v39 = (_WORD)v53 - (_WORD)v26;
    *(_DWORD *)(v3 + 488) = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
    v40 = *(_QWORD *)(v37 + 8);
    v41 = v39;
    v42 = *(_DWORD *)(v40 + 24) - v39;
    *(_DWORD *)(v40 + 24) = v41;
    *(_DWORD *)(v40 + 88) += v42;
    if ( dword_1C01E9F14 < 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, v45, v37);
    ++dword_1C01DBB30;
    ++dword_1C01DBD50;
  }
}
