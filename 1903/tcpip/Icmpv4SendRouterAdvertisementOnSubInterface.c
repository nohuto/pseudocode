/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A4124
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A3D3C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A40B4 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     IppSendDirect @ 0x1C0093B70 (IppSendDirect.c)
 *     IppGetNextAddress @ 0x1C009884C (IppGetNextAddress.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01A4670 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r15
  unsigned int v4; // edi
  __int16 v5; // ax
  __int16 v6; // r9
  char v7; // r11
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
  int v37; // [rsp+30h] [rbp-81h]
  __int64 v38; // [rsp+40h] [rbp-71h]
  __int64 v39; // [rsp+48h] [rbp-69h]
  __int64 v40; // [rsp+48h] [rbp-69h]
  __int64 v41; // [rsp+48h] [rbp-69h]
  unsigned __int16 v42[2]; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v43; // [rsp+5Ch] [rbp-55h]
  _DWORD *v44; // [rsp+60h] [rbp-51h] BYREF
  int v45; // [rsp+68h] [rbp-49h] BYREF
  __int64 v46; // [rsp+70h] [rbp-41h] BYREF
  int v47; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-35h]
  int v49; // [rsp+80h] [rbp-31h]
  __int64 v50; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v51; // [rsp+90h] [rbp-21h] BYREF
  __int64 v52; // [rsp+98h] [rbp-19h] BYREF
  unsigned __int64 v53; // [rsp+A0h] [rbp-11h]
  _QWORD v54[3]; // [rsp+A8h] [rbp-9h] BYREF
  char v55[72]; // [rsp+C0h] [rbp+Fh] BYREF
  KIRQL v59; // [rsp+130h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v50 = 0LL;
  v6 = *((_WORD *)v3 + 61);
  v7 = *((_BYTE *)v3 + 400);
  v8 = (unsigned __int16)(v6 + v5);
  v9 = (unsigned __int16)(v6 + v5);
  v10 = (unsigned __int16)(v6 + 20);
  v11 = v9 - v10;
  v49 = (unsigned __int16)(v6 + 20);
  v45 = v11;
  v53 = v8 - v10;
  if ( (unsigned __int64)(v8 - v10) <= 0x10 )
    LODWORD(v46) = 16;
  else
    LODWORD(v46) = (unsigned __int16)v11;
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v12 = 1;
    v48 = *((_DWORD *)v3 + 193);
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
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v14 + 192), (int *)&v51, &v59);
  v47 = 1;
  memset(v54, 0, sizeof(v54));
  do
  {
    LOWORD(v37) = 0;
    LODWORD(v44) = PtEnumOverTable(*(_QWORD *)(v14 + 512), 0LL, 0LL, v54, 0LL, v37, &v47, &v52, v39);
    if ( !v47 )
      break;
    PtGetKey(v52, v55, v42);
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
  while ( (_DWORD)v44 != -1073741197 );
  RtlReleaseScalableReadLock(v14 + 192, v51, v59);
  v19 = v48;
  v20 = v46;
  v21 = v45;
  if ( v12 )
  {
    if ( (v3[50] & 8) == 0 )
    {
      v19 = *((_DWORD *)v3 + 193);
      if ( v4 < v19 )
        v19 = v4;
    }
    if ( v19 == -1 || (v22 = v19 >> 1, v22 > 0xFFFF) )
      LOWORD(v22) = -1;
    v23 = __ROR2__(v22, 8);
    v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
            (unsigned int)&v44,
            (unsigned int)&v46,
            v49,
            (unsigned __int16)v46,
            v23);
    if ( v24 )
    {
      v25 = v20 - 8;
      *((_DWORD *)v3 + 122) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (__int64)(v3 + 75), &v50);
      v27 = v44;
      if ( NextAddress >= 0 )
      {
        v28 = v43;
        do
        {
          if ( v25 < 8u )
          {
            v29 = (_WORD)v27 - v24;
            v40 = v46;
            v30 = *(_QWORD *)(v46 + 8);
            v31 = *(_DWORD *)(v30 + 24) - v29;
            *(_DWORD *)(v30 + 24) = v29;
            *(_DWORD *)(v30 + 88) += v31;
            IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, 1u, v24, v38, v40);
            ++dword_1C0201E18;
            ++dword_1C0201E44;
            v32 = v21;
            if ( v53 <= 0x10 )
              v32 = 16;
            v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v44,
                    (unsigned int)&v46,
                    v49,
                    v32,
                    v23);
            if ( !v24 )
            {
              IppDereferenceLocalAddress(v50);
              return;
            }
            v27 = v44;
            v25 = v32 - 8;
          }
          v33 = v50;
          *v27 = ***(_DWORD ***)(v50 + 16);
          v27[1] = _byteswap_ulong(0x7FFFFFFF - v28);
          v45 = ***(_DWORD ***)(v33 + 16);
          IppDereferenceLocalAddress(v33);
          ++*(_BYTE *)(v24 + 4);
          v50 = 0LL;
          v27 += 2;
          v25 -= 8;
          v44 = v27;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &v45, (__int64)(v3 + 75), &v50) >= 0 );
      }
      v34 = (_WORD)v27 - v24;
      v41 = v46;
      v35 = *(_QWORD *)(v46 + 8);
      v36 = *(_DWORD *)(v35 + 24) - v34;
      *(_DWORD *)(v35 + 24) = v34;
      *(_DWORD *)(v35 + 88) += v36;
      IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, a3, 1u, v24, v38, v41);
      ++dword_1C0201E18;
      ++dword_1C0201E44;
    }
  }
}
