/*
 * XREFs of IppEvaluateSortInformationEx @ 0x1C007DB64
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppFillSortingElement @ 0x1C008F4F4 (IppFillSortingElement.c)
 *     IppCleanupNeighbor @ 0x1C00B2174 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C00B27DC (IppFreeRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

void __fastcall IppEvaluateSortInformationEx(
        int *a1,
        int *a2,
        __int64 a3,
        int a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7,
        unsigned int *a8)
{
  _WORD *v8; // rdi
  unsigned __int16 v9; // r10
  __int64 v10; // r12
  int *v11; // r15
  int v12; // ebx
  __int64 v13; // r14
  int v14; // eax
  char *PoolWithTag; // rax
  char *v16; // r14
  void **v17; // rsi
  void **v18; // rcx
  __int64 v19; // r15
  _QWORD *v20; // rdx
  unsigned int v21; // ecx
  _QWORD *v22; // rax
  int v23; // ebx
  _QWORD *v24; // r14
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // r8
  int v28; // eax
  _DWORD *v29; // r9
  int v30; // r8d
  _DWORD *v31; // rcx
  int v32; // eax
  int v33; // ecx
  signed __int32 v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // edx
  __int64 v37; // r8
  __int64 v38; // rdx
  _QWORD *v39; // rbx
  void *v40; // rcx
  int v41; // eax
  _QWORD *v42; // rax
  __int64 v43; // rax
  bool v44; // zf
  _QWORD *v45; // rax
  __int64 v46; // rcx
  _DWORD *v47; // rcx
  int v48; // [rsp+50h] [rbp-49h]
  unsigned int v49; // [rsp+54h] [rbp-45h]
  __int64 v50; // [rsp+58h] [rbp-41h] BYREF
  _DWORD *v51; // [rsp+60h] [rbp-39h]
  unsigned int v52; // [rsp+68h] [rbp-31h]
  __int64 v53; // [rsp+70h] [rbp-29h] BYREF
  char v54[8]; // [rsp+78h] [rbp-21h] BYREF
  _QWORD *v55; // [rsp+80h] [rbp-19h]
  char *v56; // [rsp+88h] [rbp-11h]
  __int64 v57[8]; // [rsp+90h] [rbp-9h] BYREF
  int v58; // [rsp+E8h] [rbp+4Fh]
  KIRQL NewIrql; // [rsp+F0h] [rbp+57h]

  v58 = (int)a2;
  v8 = (_WORD *)(a3 + 8);
  v9 = *(_WORD *)(a3 + 8);
  v10 = 0LL;
  v11 = a2;
  v52 = *a8;
  if ( __PAIR32__(*(_WORD *)(a3 + 10), v9)
    || *(_WORD *)(a3 + 12)
    || *(_WORD *)(a3 + 14)
    || *(_WORD *)(a3 + 16)
    || *(_WORD *)(a3 + 18) != 0xFFFF )
  {
    if ( (_BYTE)v9 != 0xFF
      && !v9
      && !*(_WORD *)(a3 + 10)
      && !*(_WORD *)(a3 + 12)
      && !*(_WORD *)(a3 + 14)
      && !*(_WORD *)(a3 + 16)
      && !*(_WORD *)(a3 + 18)
      && !*(_WORD *)(a3 + 20)
      && !*(_WORD *)(a3 + 22) )
    {
      return;
    }
    v11 = a1;
    v58 = (int)a1;
  }
  else
  {
    if ( !a2 )
      return;
    v8 = (_WORD *)(a3 + 20);
    if ( (*(_BYTE *)(a3 + 20) & 0xF0) != 0xE0 && !*(_DWORD *)(a3 + 20) )
      return;
  }
  v13 = *((_QWORD *)v11 + 5);
  v49 = *(_DWORD *)(a3 + 24);
  v12 = v49;
  v14 = (*(__int64 (__fastcall **)(_WORD *, __int64))(v13 + 160))(v8, 0xFFFFLL);
  if ( v49 >= 0x10000000 )
  {
    if ( v49 >> 28 != v14 )
      return;
  }
  else
  {
    v12 = v49 & 0xFFFFFFF | (v14 << 28);
    v49 = v12;
  }
  if ( (v12 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v12 & 0xFFFFFFF) != 0 )
      return;
    v41 = *v11;
LABEL_74:
    v12 ^= (v12 ^ v41) & 0xFFFFFFF;
    v49 = v12;
    goto LABEL_10;
  }
  if ( *(_WORD *)(v13 + 28) == 23 )
  {
    if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] || v8[6] )
      goto LABEL_10;
    v44 = v8[7] == 256;
  }
  else
  {
    v44 = *(_BYTE *)v8 == 127;
  }
  if ( v44 )
  {
    if ( (v12 & 0xFFFFFFF) != 0 )
      return;
    v41 = v11[7];
    goto LABEL_74;
  }
LABEL_10:
  if ( !(*(unsigned int (__fastcall **)(_WORD *))(*((_QWORD *)v11 + 5) + 168LL))(v8) )
    return;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  v56 = PoolWithTag;
  v16 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return;
  }
  memset(PoolWithTag, 0, 0x528uLL);
  *((_DWORD *)v16 + 4) = -1;
  v17 = (void **)(v16 + 24);
  v16[20] |= 4u;
  *(_WORD *)v16 = -1;
  *((_QWORD *)v16 + 4) = v16 + 24;
  *((_QWORD *)v16 + 3) = v16 + 24;
  NewIrql = KfRaiseIrql(2u);
  while ( 1 )
  {
    v18 = (void **)*v17;
    v50 = 0LL;
    if ( v18 == v17 )
      break;
    if ( v18[1] != v17 || (v42 = *v18, *((void ***)*v18 + 1) != v18) )
LABEL_85:
      __fastfail(3u);
    *v17 = v42;
    v42[1] = v17;
    v43 = (__int64)v18[2];
    v19 = (__int64)v18[3];
    v53 = v19;
    if ( v43 )
      v10 = v43;
    v44 = ((_BYTE)v18[5] & 1) == 0;
    v50 = v10;
    if ( !v44 )
      ExFreePoolWithTag(v18, 0);
LABEL_16:
    if ( *(_DWORD *)v19 != 1701736521 || *(_DWORD *)(*(_QWORD *)(v19 + 8) + 32LL) )
    {
      v20 = a5;
      v21 = 0;
      v48 = 0;
      v22 = (_QWORD *)*a5;
      if ( (_QWORD *)*a5 != a5 )
      {
        v23 = a7;
        do
        {
          v24 = v22;
          v25 = 0LL;
          v22 = (_QWORD *)*v22;
          v55 = v22;
          if ( *((_DWORD *)v24 + 4) )
          {
            do
            {
              if ( v21 >= a6 )
                break;
              v26 = *(_QWORD *)(v19 + 8);
              v51 = *(_DWORD **)(v24[v25 + 3] + 8LL);
              v27 = *(_QWORD *)(*(_QWORD *)v26 + 40LL);
              if ( *(_QWORD *)(*(_QWORD *)v51 + 40LL) == v27 )
              {
                v28 = (*(__int64 (__fastcall **)(_WORD *))(v27 + 160))(v8);
                v29 = *(_DWORD **)(v19 + 8);
                if ( v28 <= 1 )
                  v30 = v29[2];
                else
                  v30 = v28 >= 14 ? **(_DWORD **)v29 : v29[v28 + 192] & 0xFFFFFFF;
                if ( v28 <= 1 )
                {
                  v31 = v51;
                  v32 = v51[2];
                }
                else
                {
                  v31 = v51;
                  v32 = v28 >= 14 ? **(_DWORD **)v51 : v51[v28 + 192] & 0xFFFFFFF;
                }
                if ( v32 == v30 && (v31 == v29 || (v31[100] & 0x30) != 0) )
                {
                  v35 = v52;
                  v36 = *a8;
                  if ( v52 >= *a8 )
                  {
LABEL_51:
                    *a8 = v36 + 1;
                    IppFillSortingElement(v23 + 44 * v36, v48, a4, (_DWORD)v8, v24[v25 + 3], v19, v10);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v37 = 44LL * v35;
                      if ( *(_DWORD *)(v37 + a7 + 4) == a4 && *(_DWORD *)(v37 + a7) == v48 )
                        break;
                      if ( ++v35 >= v36 )
                      {
                        v23 = a7;
                        goto LABEL_51;
                      }
                    }
                    v23 = a7;
                  }
                }
              }
              v25 = (unsigned int)(v25 + 1);
              v21 = ++v48;
            }
            while ( (unsigned int)v25 < *((_DWORD *)v24 + 4) );
            v22 = v55;
            v20 = a5;
          }
        }
        while ( v22 != v20 );
        v16 = v56;
        v12 = v49;
        v17 = (void **)(v56 + 24);
      }
    }
    if ( *(_DWORD *)v19 == 1634496585 )
    {
      IppDereferenceLocalAddress(v19);
    }
    else if ( *(_DWORD *)v19 == 1701736521 )
    {
      v33 = *(_DWORD *)(v19 + 4);
      if ( v33 == 2 )
      {
        v33 = 2;
        if ( (*(_BYTE *)(v19 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v19 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 336LL) + 56LL));
          v33 = *(_DWORD *)(v19 + 4);
        }
      }
      if ( v33 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v53);
      v10 = v50;
    }
    LODWORD(v11) = v58;
    if ( v10 )
    {
      v57[0] = v10;
      v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 32), 0xFFFFFFFF);
      v10 = 0LL;
      if ( v34 == 1 )
      {
        IppFreeRoute(v57);
        LODWORD(v11) = v58;
      }
    }
    else
    {
      v10 = 0LL;
    }
  }
  if ( (int)IppFindNextHopAtDpc(
              (_DWORD)v11,
              (_DWORD)v8,
              0,
              0,
              v12,
              -1,
              (__int64)v16,
              (__int64)&v53,
              (__int64)v54,
              (__int64)&v50) >= 0 )
  {
    v10 = v50;
    v19 = v53;
    goto LABEL_16;
  }
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v39 = *v17;
    if ( *v17 == v17 )
      break;
    if ( (void **)v39[1] != v17 )
      goto LABEL_85;
    v45 = (_QWORD *)*v39;
    if ( *(_QWORD **)(*v39 + 8LL) != v39 )
      goto LABEL_85;
    *v17 = v45;
    v45[1] = v17;
    v46 = v39[2];
    if ( v46 )
      IppDereferenceRoute(v46, v38);
    v47 = (_DWORD *)v39[3];
    if ( *v47 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v47);
    }
    else if ( *v47 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v47);
    }
    if ( (v39[5] & 1) != 0 )
      ExFreePoolWithTag(v39, 0);
    else
      memset(v39, 0, 0x78uLL);
  }
  *((_DWORD *)v16 + 10) = 0;
  v17[1] = v17;
  *v17 = v17;
  v40 = (void *)*((_QWORD *)v16 + 1);
  if ( v40 )
  {
    IppDereferenceInterface(v40);
    *((_QWORD *)v16 + 1) = 0LL;
  }
  v16[20] = v16[20] & 0xF3 | 4;
  ExFreePoolWithTag(v16, 0);
}
