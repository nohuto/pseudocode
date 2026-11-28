/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A83F4
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A8364 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     IppNetAllocate @ 0x1C0095058 (IppNetAllocate.c)
 *     IppSendDirect @ 0x1C0095240 (IppSendDirect.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppTraceNeighborDiscovery @ 0x1C01853B8 (IppTraceNeighborDiscovery.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01A6AC8 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01A8B68 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9524 (Ipv6pUpdateSitePrefix.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  bool v5; // bl
  __int64 v6; // r8
  _QWORD *v7; // r13
  unsigned int v8; // esi
  char *v9; // r13
  char v10; // bl
  __int16 v11; // r12
  char v12; // bl
  const void *v13; // rdx
  _BYTE *v14; // rdi
  __int64 v15; // r13
  unsigned int v16; // r12d
  __int64 v17; // r13
  unsigned int v18; // ebx
  __int64 v19; // rcx
  bool v20; // zf
  char v21; // al
  int v22; // r8d
  int v23; // r9d
  unsigned int v24; // esi
  char v25; // al
  _QWORD *v26; // r13
  __int16 v27; // bx
  __int16 v28; // bx
  char v29; // dl
  unsigned __int32 v30; // ecx
  int v31; // esi
  unsigned __int32 v32; // ecx
  int v33; // r15d
  char v34; // al
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdx
  unsigned __int16 v38; // ax
  __int64 v39; // rdx
  int v40; // ecx
  int v41; // eax
  unsigned int v42; // [rsp+28h] [rbp-B9h]
  int v43; // [rsp+30h] [rbp-B1h]
  __int64 v44; // [rsp+40h] [rbp-A1h]
  __int64 v45; // [rsp+48h] [rbp-99h]
  char v46; // [rsp+58h] [rbp-89h]
  char v47; // [rsp+59h] [rbp-88h]
  int v48; // [rsp+5Ch] [rbp-85h]
  unsigned int v49; // [rsp+5Ch] [rbp-85h]
  unsigned int v50; // [rsp+60h] [rbp-81h] BYREF
  unsigned __int16 v51; // [rsp+64h] [rbp-7Dh] BYREF
  _QWORD *v52; // [rsp+68h] [rbp-79h] BYREF
  __int64 v53; // [rsp+70h] [rbp-71h]
  int v54; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v55; // [rsp+7Ch] [rbp-65h]
  int v56; // [rsp+80h] [rbp-61h]
  _QWORD *v57; // [rsp+88h] [rbp-59h]
  __int64 v58; // [rsp+90h] [rbp-51h] BYREF
  __int64 v59; // [rsp+98h] [rbp-49h]
  char *v60; // [rsp+A0h] [rbp-41h]
  __int128 *v61; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-31h]
  _BYTE *v63; // [rsp+B8h] [rbp-29h]
  __int64 v64; // [rsp+C0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  _QWORD v66[11]; // [rsp+E0h] [rbp-1h] BYREF
  unsigned __int16 v70; // [rsp+160h] [rbp+7Fh]
  char v71; // [rsp+160h] [rbp+7Fh]
  char v72; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v50 = v4;
  v53 = *(_QWORD *)(v3 + 40);
  v70 = *(unsigned __int8 *)(v53 + 10);
  v59 = *(_QWORD *)v3 + 192LL;
  memset(v66, 0, 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = (*(_BYTE *)(v3 + 400) & 0x10) != 0;
  v46 = v5;
  if ( (int)IppNetAllocate(
              &v64,
              (PVOID *)&v52,
              (unsigned int)*(unsigned __int16 *)(v3 + 122) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v7 = v52;
    v57 = v52;
    *v52 = 0LL;
    v7[1] = 0LL;
    *(_BYTE *)v7 = -122;
    *((_BYTE *)v7 + 4) = *(_BYTE *)(v3 + 456);
    if ( (*(_BYTE *)(v3 + 400) & 8) != 0 && v5 )
    {
      v8 = *(_DWORD *)(v3 + 772);
      v55 = v8;
      v48 = 256;
    }
    else
    {
      v8 = 0;
      v55 = 0;
      v48 = -1;
    }
    v9 = (char *)(v7 + 2);
    v10 = (4 * *(_BYTE *)(v3 + 401)) | *(_BYTE *)(v3 + 401) & 2;
    v60 = v9;
    v11 = v4 - 56;
    v12 = 32 * v10;
    v47 = v12;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 36LL) & 0x210) == 0x10 )
    {
      v13 = (const void *)(v53 + 324);
      *v9 = 1;
      v9[1] = (unsigned __int16)(v70 + 2) >> 3;
      memmove(v9 + 2, v13, v70);
      v11 -= v70 + 2;
      v60 = &v9[(unsigned __int16)(v70 + 2)];
      v4 = v50;
      v9 = v60;
    }
    *((_DWORD *)v9 + 1) = _byteswap_ulong(v4);
    v14 = v9 + 8;
    *(_DWORD *)v9 = 261;
    v15 = v59;
    v63 = v14;
    v52 = v14;
    LOWORD(v50) = v11 - 8;
    RtlAcquireScalableWriteLock(v59, &LockHandle);
    v54 = 1;
    v16 = 0;
    v71 = 0;
    do
    {
      LOWORD(v43) = 0;
      v56 = PtEnumOverTable(*(_QWORD *)(v15 + 320), 0LL, 0LL, v66, 0LL, v43, &v54, &v58, v45);
      if ( !v54 )
        break;
      PtGetKey(v58, &v61, &v51);
      v17 = v58;
      v18 = v48;
      v19 = v58;
      v53 = v58;
      do
      {
        v49 = v16;
        v20 = (*(_BYTE *)(v17 + 28) & 2) == 0;
        v62 = *(_QWORD *)(v17 + 8) - 8LL;
        if ( !v20 )
        {
          v21 = Ipv6pAdvertiseRoute((__int64 *)&v52, (unsigned __int16 *)&v50, v3, v46, v42, v17, v61, v51);
          v19 = v53;
          if ( v21 )
          {
            v16 = *(_DWORD *)(v17 + 100);
            if ( v16 <= v49 )
              v16 = v49;
            v71 = 1;
            if ( *(_DWORD *)(v17 + 108) < v18 )
              v18 = *(_DWORD *)(v17 + 108);
          }
        }
        v17 = v62;
      }
      while ( v62 != v19 );
      v8 = v55;
      v14 = v63;
      v48 = v18;
      v12 = v47;
      if ( v56 == -1073741197 )
        break;
      v15 = v59;
    }
    while ( (_WORD)v50 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v71 )
    {
      if ( (*(_BYTE *)(v3 + 400) & 8) == 0 )
      {
        v8 = *(_DWORD *)(v3 + 772);
        if ( v16 < v8 )
          v8 = v16;
      }
    }
    if ( v8 )
    {
      if ( v8 == -1 || (v24 = v8 >> 1, v24 > 0xFFFF) )
        LOWORD(v24) = -1;
      if ( v48 > 16 )
        v25 = v48 <= 256 ? 0 : 0x18;
      else
        v25 = 8;
      v26 = v57;
      v12 |= v25;
      *((_WORD *)v57 + 3) = __ROR2__(v24, 8);
    }
    else
    {
      v26 = v57;
    }
    *((_BYTE *)v26 + 5) = v12;
    v27 = (_WORD)v52 - (_WORD)v60;
    v52 = v14;
    v28 = v27 - 8;
    if ( v28 )
    {
      do
      {
        if ( *v14 == 3 )
        {
          v29 = v14[15];
          v30 = _byteswap_ulong(*((_DWORD *)v14 + 1));
          v72 = v29;
          v31 = 2 * v30;
          v20 = (2 * v30) >> 1 == v30;
          v32 = _byteswap_ulong(*((_DWORD *)v14 + 2));
          if ( !v20 )
            v31 = -1;
          v33 = 2 * v32;
          v34 = v14[3];
          if ( (2 * v32) >> 1 != v32 )
            v33 = -1;
          if ( (v34 & 0x40) != 0 )
          {
            LOBYTE(v22) = v14[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v14 + 16, v22, v31, v33, 1, (__int64)&in6addr_any);
            v34 = v14[3];
            v29 = v72;
          }
          if ( (v34 & 0x10) != 0 )
          {
            LOBYTE(v23) = v29;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v14 + 16, v23, v31, v33);
          }
        }
        v35 = (unsigned __int8)v14[1];
        v14 += 8 * v35;
        v28 += -8 * v35;
      }
      while ( v28 );
      LOWORD(v26) = (_WORD)v57;
      v52 = v14;
    }
    v36 = v64;
    v37 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v38 = (_WORD)v52 - (_WORD)v26;
    *(_DWORD *)(v3 + 488) = (v37 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v37) >> 1)) >> 8;
    v39 = *(_QWORD *)(v36 + 8);
    v40 = v38;
    v41 = *(_DWORD *)(v39 + 24) - v38;
    *(_DWORD *)(v39 + 24) = v40;
    *(_DWORD *)(v39 + 88) += v41;
    if ( (byte_1C020ACB5 & 2) != 0 )
      IppTraceNeighborDiscovery((_BYTE *)v3, **(__int128 ***)(a2 + 16), a3, 17);
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, v44, v36);
    ++dword_1C01FCB38;
    ++dword_1C01FCD58;
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
  {
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"IPv6 router advertisement packet (IPNG)");
  }
}
