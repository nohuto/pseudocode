/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018C37C
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BF8C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C018C308 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     IppSendDirect @ 0x1C007A15C (IppSendDirect.c)
 *     IppGetNextAddress @ 0x1C008FF24 (IppGetNextAddress.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C018C8FC (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r15
  unsigned int v4; // edi
  __int16 v5; // ax
  __int16 v6; // dx
  char v7; // r9
  __int64 v8; // rcx
  int v9; // r13d
  __int64 v10; // rax
  int v11; // r13d
  char v12; // r12
  unsigned int v13; // r13d
  __int64 v14; // r14
  char v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int16 v20; // si
  unsigned __int16 v21; // r13
  unsigned int v22; // ebx
  __int16 v23; // bx
  __int64 v24; // r14
  unsigned __int16 v25; // si
  int NextAddress; // eax
  _DWORD *v27; // rdi
  unsigned int v28; // r12d
  unsigned __int16 v29; // di
  __int64 v30; // rdx
  int v31; // eax
  unsigned __int16 v32; // si
  __int64 v33; // rcx
  unsigned __int16 v34; // di
  __int64 v35; // r8
  int v36; // eax
  int v37; // [rsp+30h] [rbp-91h]
  __int64 v38; // [rsp+40h] [rbp-81h]
  __int64 v39; // [rsp+48h] [rbp-79h]
  __int64 v40; // [rsp+48h] [rbp-79h]
  __int64 v41; // [rsp+48h] [rbp-79h]
  unsigned __int16 v42[2]; // [rsp+58h] [rbp-69h] BYREF
  unsigned int v43; // [rsp+5Ch] [rbp-65h]
  int v44; // [rsp+60h] [rbp-61h] BYREF
  _DWORD *v45; // [rsp+68h] [rbp-59h] BYREF
  int v46; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v47; // [rsp+74h] [rbp-4Dh] BYREF
  unsigned int v48; // [rsp+78h] [rbp-49h]
  int v49; // [rsp+7Ch] [rbp-45h]
  int v50; // [rsp+80h] [rbp-41h]
  __int64 v51; // [rsp+88h] [rbp-39h] BYREF
  __int64 v52; // [rsp+90h] [rbp-31h] BYREF
  __int64 v53; // [rsp+98h] [rbp-29h] BYREF
  int v54; // [rsp+A0h] [rbp-21h]
  __int64 v55; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v56; // [rsp+B0h] [rbp-11h]
  __int128 v57; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v58; // [rsp+C8h] [rbp+7h]
  KIRQL v62; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v52 = 0LL;
  v55 = 0LL;
  v42[0] = 0;
  v6 = *((_WORD *)v3 + 65);
  v7 = *((_BYTE *)v3 + 408);
  v8 = (unsigned __int16)(v6 + v5);
  v9 = (unsigned __int16)(v6 + v5);
  v53 = 0LL;
  v45 = 0LL;
  v10 = (unsigned __int16)(v6 + 20);
  v11 = v9 - v10;
  v50 = (unsigned __int16)(v6 + 20);
  v51 = 0LL;
  v62 = 0;
  v47 = 0;
  v44 = v11;
  v56 = v8 - v10;
  if ( (unsigned __int64)(v8 - v10) <= 0x10 )
    v49 = 16;
  else
    v49 = (unsigned __int16)v11;
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v12 = 1;
    v48 = *((_DWORD *)v3 + 195);
    v13 = 256;
  }
  else
  {
    v12 = 0;
    v48 = 0;
    v13 = -1;
  }
  v14 = *v3;
  v43 = v13;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v14 + 192), &v47, &v62);
  v46 = 1;
  v58 = 0LL;
  v57 = 0LL;
  do
  {
    LOWORD(v37) = 0;
    v54 = PtEnumOverTable(*(_QWORD *)(v14 + 512), 0LL, 0LL, &v57, 0LL, v37, &v46, &v52, v39);
    if ( !v46 )
      break;
    PtGetKey(v52, &v55, v42);
    v15 = 32;
    if ( v42[0] <= 0x20u )
      v15 = v42[0];
    v16 = v52;
    do
    {
      v17 = v4;
      v18 = *(_QWORD *)(v16 + 8) - 8LL;
      if ( (*(_BYTE *)(v16 + 28) & 2) != 0 && !v15 && *(__int64 **)(v16 + 48) != v3 )
      {
        v4 = *(_DWORD *)(v16 + 100);
        v12 = 1;
        if ( v4 <= v17 )
          v4 = v17;
        if ( *(_DWORD *)(v16 + 108) < v13 )
          v13 = *(_DWORD *)(v16 + 108);
      }
      v16 = *(_QWORD *)(v16 + 8) - 8LL;
    }
    while ( v18 != v52 );
    v43 = v13;
  }
  while ( v54 != -1073741197 );
  RtlReleaseScalableReadLock(v14 + 192, v47, v62);
  v19 = v48;
  v20 = v49;
  v21 = v44;
  if ( v12 )
  {
    if ( (v3[51] & 8) == 0 )
    {
      v19 = *((_DWORD *)v3 + 195);
      if ( v4 < v19 )
        v19 = v4;
    }
    if ( v19 == -1 || (v22 = v19 >> 1, v22 > 0xFFFF) )
      LOWORD(v22) = -1;
    v23 = __ROR2__(v22, 8);
    v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
            (unsigned int)&v45,
            (unsigned int)&v53,
            v50,
            (unsigned __int16)v49,
            v23);
    if ( v24 )
    {
      v25 = v20 - 8;
      *((_DWORD *)v3 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (__int64)(v3 + 76), &v51);
      v27 = v45;
      if ( NextAddress >= 0 )
      {
        v28 = v43;
        do
        {
          if ( v25 < 8u )
          {
            v29 = (_WORD)v27 - v24;
            v40 = v53;
            v30 = *(_QWORD *)(v53 + 8);
            v31 = *(_DWORD *)(v30 + 24) - v29;
            *(_DWORD *)(v30 + 24) = v29;
            *(_DWORD *)(v30 + 88) += v31;
            IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, 1u, v24, v38, v40);
            ++dword_1C01FFDE0;
            ++dword_1C01FFE0C;
            v32 = v21;
            if ( v56 <= 0x10 )
              v32 = 16;
            v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v45,
                    (unsigned int)&v53,
                    v50,
                    v32,
                    v23);
            if ( !v24 )
            {
              IppDereferenceLocalAddress(v51);
              return;
            }
            v27 = v45;
            v25 = v32 - 8;
          }
          v33 = v51;
          *v27 = ***(_DWORD ***)(v51 + 16);
          v27[1] = _byteswap_ulong(0x7FFFFFFF - v28);
          v44 = ***(_DWORD ***)(v33 + 16);
          IppDereferenceLocalAddress(v33);
          ++*(_BYTE *)(v24 + 4);
          v51 = 0LL;
          v27 += 2;
          v25 -= 8;
          v45 = v27;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &v44, (__int64)(v3 + 76), &v51) >= 0 );
      }
      v34 = (_WORD)v27 - v24;
      v41 = v53;
      v35 = *(_QWORD *)(v53 + 8);
      v36 = *(_DWORD *)(v35 + 24) - v34;
      *(_DWORD *)(v35 + 24) = v34;
      *(_DWORD *)(v35 + 88) += v36;
      IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, 1u, v24, v38, v41);
      ++dword_1C01FFDE0;
      ++dword_1C01FFE0C;
    }
  }
}
