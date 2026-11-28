/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A2658
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A226C (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A25E4 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     IppSendDirect @ 0x1C00A7284 (IppSendDirect.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01A2B74 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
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
  PRTL_AVL_TABLE *v33; // rcx
  unsigned __int16 v34; // di
  __int64 v35; // r8
  int v36; // eax
  __int64 v37; // [rsp+30h] [rbp-81h]
  int v38; // [rsp+48h] [rbp-69h]
  unsigned __int16 v39[2]; // [rsp+58h] [rbp-59h] BYREF
  unsigned int v40; // [rsp+5Ch] [rbp-55h]
  _DWORD *v41; // [rsp+60h] [rbp-51h] BYREF
  int Parent; // [rsp+68h] [rbp-49h] BYREF
  __int64 v43; // [rsp+70h] [rbp-41h] BYREF
  int v44; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v45; // [rsp+7Ch] [rbp-35h]
  int v46; // [rsp+80h] [rbp-31h]
  PRTL_AVL_TABLE *v47; // [rsp+88h] [rbp-29h] BYREF
  unsigned int v48; // [rsp+90h] [rbp-21h] BYREF
  __int64 v49; // [rsp+98h] [rbp-19h] BYREF
  unsigned __int64 v50; // [rsp+A0h] [rbp-11h]
  _QWORD v51[3]; // [rsp+A8h] [rbp-9h] BYREF
  char v52[72]; // [rsp+C0h] [rbp+Fh] BYREF
  KIRQL v56; // [rsp+130h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v47 = 0LL;
  v6 = *((_WORD *)v3 + 61);
  v7 = *((_BYTE *)v3 + 400);
  v8 = (unsigned __int16)(v6 + v5);
  v9 = (unsigned __int16)(v6 + v5);
  v10 = (unsigned __int16)(v6 + 20);
  v11 = v9 - v10;
  v46 = (unsigned __int16)(v6 + 20);
  Parent = v11;
  v50 = v8 - v10;
  if ( (unsigned __int64)(v8 - v10) <= 0x10 )
    LODWORD(v43) = 16;
  else
    LODWORD(v43) = (unsigned __int16)v11;
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v12 = 1;
    v45 = *((_DWORD *)v3 + 193);
    v13 = 256;
  }
  else
  {
    v12 = 0;
    v45 = 0;
    v13 = -1;
  }
  v14 = *v3;
  v40 = v13;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v14 + 192), &v48, &v56);
  v44 = 1;
  memset(v51, 0, sizeof(v51));
  do
  {
    LOWORD(v37) = 0;
    LODWORD(v41) = PtEnumOverTable(*(_QWORD *)(v14 + 512), 0LL, 0LL, v51, 0LL, v37, &v44, &v49, v38);
    if ( !v44 )
      break;
    PtGetKey(v49, v52, v39);
    v15 = 32;
    if ( v39[0] <= 0x20u )
      v15 = v39[0];
    v16 = v49;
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
    while ( v18 != v49 );
    v40 = v13;
  }
  while ( (_DWORD)v41 != -1073741197 );
  RtlReleaseScalableReadLock(v14 + 192, v48, v56);
  v19 = v45;
  v20 = v43;
  v21 = Parent;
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
            (unsigned int)&v41,
            (unsigned int)&v43,
            v46,
            (unsigned __int16)v43,
            v23);
    if ( v24 )
    {
      v25 = v20 - 8;
      *((_DWORD *)v3 + 122) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (PRTL_AVL_TABLE *)v3 + 75, &v47);
      v27 = v41;
      if ( NextAddress >= 0 )
      {
        v28 = v40;
        do
        {
          if ( v25 < 8u )
          {
            v29 = (_WORD)v27 - v24;
            v30 = *(_QWORD *)(v43 + 8);
            LODWORD(v37) = 1;
            v31 = *(_DWORD *)(v30 + 24) - v29;
            *(_DWORD *)(v30 + 24) = v29;
            *(_DWORD *)(v30 + 88) += v31;
            IppSendDirect(v3, a1, 0LL, a2, a3, v37, v24);
            ++dword_1C01FDE40;
            ++dword_1C01FDE6C;
            v32 = v21;
            if ( v50 <= 0x10 )
              v32 = 16;
            v24 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
                    (unsigned int)&v41,
                    (unsigned int)&v43,
                    v46,
                    v32,
                    v23);
            if ( !v24 )
            {
              IppDereferenceLocalAddress((__int64)v47);
              return;
            }
            v27 = v41;
            v25 = v32 - 8;
          }
          v33 = v47;
          *v27 = v47[2]->BalancedRoot.Parent->Parent;
          v27[1] = _byteswap_ulong(0x7FFFFFFF - v28);
          Parent = (int)v33[2]->BalancedRoot.Parent->Parent;
          IppDereferenceLocalAddress((__int64)v33);
          ++*(_BYTE *)(v24 + 4);
          v47 = 0LL;
          v27 += 2;
          v25 -= 8;
          v41 = v27;
        }
        while ( (int)IppGetNextAddress((volatile signed __int32 *)v3, &Parent, (PRTL_AVL_TABLE *)v3 + 75, &v47) >= 0 );
      }
      v34 = (_WORD)v27 - v24;
      v35 = *(_QWORD *)(v43 + 8);
      LODWORD(v37) = 1;
      v36 = *(_DWORD *)(v35 + 24) - v34;
      *(_DWORD *)(v35 + 24) = v34;
      *(_DWORD *)(v35 + 88) += v36;
      IppSendDirect(v3, a1, 0LL, a2, a3, v37, v24);
      ++dword_1C01FDE40;
      ++dword_1C01FDE6C;
    }
  }
}
