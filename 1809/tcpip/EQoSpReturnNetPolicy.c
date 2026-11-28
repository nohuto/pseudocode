/*
 * XREFs of EQoSpReturnNetPolicy @ 0x1C016EDDC
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016CF78 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C016D140 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C016DB2C (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C016DB4C (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C016ECA0 (EQoSpQueryAllocator.c)
 */

char *__fastcall EQoSpReturnNetPolicy(__int64 a1, __int64 a2, unsigned __int16 *a3, char a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // r15
  _QWORD *v9; // rsi
  char *Allocator; // rax
  int v11; // edx
  int v12; // ebx
  char *v13; // r14
  unsigned __int16 v14; // r12
  _WORD *v15; // rax
  _WORD *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // edx
  __int64 v27; // r9
  int v28; // r10d
  int v29; // ecx
  int v30; // eax
  unsigned __int16 v31; // ax
  __int64 v32; // r9
  __int64 v33; // r9
  unsigned __int16 v34; // cx
  __int64 v35; // r12
  __int16 v36; // dx
  __int64 v37; // rax
  int v38; // edx
  __int64 v39; // rax
  _QWORD *v40; // rbx
  __int16 v41; // cx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v50; // [rsp+70h] [rbp+50h] BYREF
  char v51; // [rsp+78h] [rbp+58h]

  v51 = a4;
  v6 = a5;
  v9 = 0LL;
  Allocator = (char *)EQoSpQueryAllocator(a5, 0x50u, 8, a6);
  v12 = v11 - 79;
  v13 = Allocator;
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    *(_DWORD *)v13 = v12;
    *((_DWORD *)v13 + 7) = *((_DWORD *)a3 + 5);
    *((_DWORD *)v13 + 8) = *((_DWORD *)a3 + 6);
    *((_QWORD *)v13 + 7) = a2;
    *(_OWORD *)(v13 + 36) = *(_OWORD *)(*(_QWORD *)(a2 + 16) + 20LL);
  }
  v14 = *a3;
  if ( *a3 )
  {
    v15 = (_WORD *)EQoSpQueryAllocator(v6, (unsigned int)v14 + 2, 2, &v50);
    v16 = v15;
    if ( v15 )
    {
      memmove(v15, *((const void **)a3 + 1), v14);
      v17 = v50;
      v16[(unsigned __int64)*a3 >> 1] = 0;
      *((_QWORD *)v13 + 2) = v17;
      *((_WORD *)v13 + 12) = *a3;
    }
  }
  if ( v13 )
    v9 = v13 + 64;
  if ( !*((_DWORD *)a3 + 7) || v51 && (*((_DWORD *)a3 + 4) & 2) != 0 )
  {
    if ( a3[16] )
    {
      v20 = EQoSpQueryAllocator(v6, 0x18u, 8, &v50);
      if ( v20 )
      {
        v19 = (_QWORD *)(v20 + 8);
        *(_DWORD *)v20 = 1573869;
        *(_QWORD *)(v20 + 8) = 0LL;
        *(_WORD *)(v20 + 16) = a3[16];
        goto LABEL_16;
      }
    }
    else if ( a3[28] )
    {
      v21 = EQoSpQueryAllocator(v6, 0x18u, 8, &v50);
      v22 = v21;
      if ( v21 )
      {
        v23 = (_QWORD *)(v21 + 8);
        *(_DWORD *)v21 = 1573865;
        *(_QWORD *)(v21 + 8) = 0LL;
        v24 = *((_DWORD *)a3 + 13);
        if ( v24 != 6 )
          v12 = (v24 != 17) + 2;
        *(_DWORD *)(v22 + 16) = v12;
        *(_WORD *)(v22 + 20) = a3[28];
        *v9 = v50;
        v9 = v23;
      }
    }
    else if ( *((_DWORD *)a3 + 13) != 256
           || a3[29]
           || a3[31]
           || ((unsigned __int8)*((_DWORD *)a3 + 18) & (unsigned __int8)v12) == 0
           || ((unsigned __int8)*((_DWORD *)a3 + 25) & (unsigned __int8)v12) == 0 )
    {
      v25 = EQoSpQueryAllocator(v6, 0x48u, 8, &v50);
      v27 = v25;
      if ( v25 )
      {
        *(_DWORD *)v25 = 4719592;
        v28 = v26 - 70;
        *(_QWORD *)(v25 + 8) = 0LL;
        v29 = *((_DWORD *)a3 + 13);
        if ( v29 == 6 )
          v30 = v12;
        else
          v30 = v28 + (v29 != 17);
        *(_DWORD *)(v27 + 16) = v30;
        *(_WORD *)(v27 + 44) = a3[29];
        *(_WORD *)(v27 + 46) = a3[30];
        *(_WORD *)(v27 + 68) = a3[31];
        *(_WORD *)(v27 + 70) = a3[32];
        if ( ((unsigned __int8)*((_DWORD *)a3 + 18) & (unsigned __int8)v12) != 0 )
        {
          if ( ((unsigned __int8)*((_DWORD *)a3 + 25) & (unsigned __int8)v12) != 0 )
            v31 = 0;
          else
            v31 = a3[48];
        }
        else
        {
          v31 = a3[34];
        }
        *(_WORD *)(v27 + 20) = v31;
        if ( v31 == (_WORD)v28 )
        {
          EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 17, (_DWORD *)(v27 + 24));
          EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 24, (_DWORD *)(v32 + 48));
        }
        else if ( v31 == 23 )
        {
          EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 34), v27 + 24);
          EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 48), v33 + 48);
        }
        *v9 = v50;
        v9 = (_QWORD *)(v27 + 8);
      }
    }
  }
  else
  {
    v18 = EQoSpQueryAllocator(v6, 0x18u, 8, &v50);
    if ( v18 )
    {
      v19 = (_QWORD *)(v18 + 8);
      *(_DWORD *)v18 = 1573868;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_DWORD *)(v18 + 16) = *((_DWORD *)a3 + 7);
LABEL_16:
      *v9 = v50;
      v9 = v19;
    }
  }
  v34 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
  if ( v34 )
  {
    v35 = EQoSpQueryAllocator(v6, (unsigned int)v34 + 18, 8, &v50);
    if ( v35 )
    {
      *(_WORD *)v35 = 1002;
      v36 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
      *(_QWORD *)(v35 + 8) = 0LL;
      *(_WORD *)(v35 + 2) = v36 + 18;
      memmove(
        (void *)(v35 + 16),
        *(const void **)(*((_QWORD *)a3 + 16) + 32LL),
        *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL));
      v37 = v50;
      *(_WORD *)(v35 + 2 * ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL) >> 1) + 16) = 0;
      *v9 = v37;
      v9 = (_QWORD *)(v35 + 8);
    }
  }
  v38 = *(_DWORD *)(a1 + 24);
  if ( v38 )
  {
    v39 = EQoSpQueryAllocator(v6, v38 + 16, 8, &v50);
    if ( v39 )
    {
      v40 = (_QWORD *)(v39 + 8);
      *(_WORD *)v39 = 1003;
      v41 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v39 + 8) = 0LL;
      *(_WORD *)(v39 + 2) = v41 + 16;
      memmove((void *)(v39 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v9 = v50;
      v9 = v40;
    }
  }
  if ( (*((_DWORD *)a3 + 4) & 8) != 0 )
  {
    v42 = EQoSpQueryAllocator(v6, 0x20u, 8, &v50);
    if ( v42 )
    {
      *(_DWORD *)v42 = 2098159;
      *(_QWORD *)(v42 + 8) = 0LL;
      *(_OWORD *)(v42 + 16) = *(_OWORD *)(a3 + 18);
      *v9 = v50;
      v9 = (_QWORD *)(v42 + 8);
    }
  }
  if ( v13 )
    v9 = v13 + 72;
  v43 = *((_QWORD *)a3 + 17);
  if ( *(_BYTE *)(v43 + 41) != 0xFF )
  {
    v44 = EQoSpQueryAllocator(v6, 0x18u, 8, &v50);
    if ( v44 )
    {
      *(_DWORD *)v44 = 1574865;
      *(_QWORD *)(v44 + 8) = 0LL;
      *(_BYTE *)(v44 + 16) = *(_BYTE *)(v43 + 41);
      *v9 = v50;
      v9 = (_QWORD *)(v44 + 8);
    }
  }
  if ( *(_BYTE *)(v43 + 42) != 0xFF )
  {
    v45 = EQoSpQueryAllocator(v6, 0x18u, 8, &v50);
    if ( v45 )
    {
      *(_DWORD *)v45 = 1574864;
      *(_QWORD *)(v45 + 8) = 0LL;
      *(_BYTE *)(v45 + 16) = *(_BYTE *)(v43 + 42);
      *v9 = v50;
      v9 = (_QWORD *)(v45 + 8);
    }
  }
  if ( *(_DWORD *)(v43 + 48) != -1 || *(_QWORD *)(v43 + 56) != -1LL )
  {
    v46 = EQoSpQueryAllocator(v6, 0x20u, 8, &v50);
    if ( v46 )
    {
      *(_DWORD *)v46 = 2099154;
      *(_QWORD *)(v46 + 8) = 0LL;
      *(_DWORD *)(v46 + 16) = *(_DWORD *)(v43 + 48);
      *(_DWORD *)(v46 + 20) = 0;
      *(_QWORD *)(v46 + 24) = *(_QWORD *)(v43 + 56);
      *v9 = v50;
      v9 = (_QWORD *)(v46 + 8);
    }
  }
  if ( *(_QWORD *)(v43 + 64) != -1LL || *(_QWORD *)(v43 + 72) != -1LL )
  {
    v47 = EQoSpQueryAllocator(v6, 0x28u, 8, &v50);
    if ( v47 )
    {
      *(_DWORD *)v47 = 2623443;
      *(_QWORD *)(v47 + 8) = 0LL;
      *(_QWORD *)(v47 + 16) = *(_QWORD *)(v43 + 64);
      *(_QWORD *)(v47 + 32) = *(_QWORD *)(v43 + 72);
      *(_QWORD *)(v47 + 24) = *(_QWORD *)(v43 + 80);
      *v9 = v50;
    }
  }
  return v13;
}
