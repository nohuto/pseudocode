/*
 * XREFs of EQoSpReturnNetPolicy @ 0x1C013CE48
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C013B070 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C013B234 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C013BBF4 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C013BC14 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C013CD18 (EQoSpQueryAllocator.c)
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
  int v22; // r8d
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  int v27; // edx
  __int64 v28; // r8
  int v29; // r10d
  int v30; // ecx
  int v31; // eax
  unsigned __int16 v32; // ax
  __int64 v33; // r8
  __int64 v34; // r8
  unsigned __int16 v35; // cx
  __int64 v36; // r12
  __int16 v37; // dx
  __int64 v38; // rax
  int v39; // edx
  __int64 v40; // rax
  _QWORD *v41; // rbx
  __int16 v42; // cx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v51; // [rsp+70h] [rbp+50h] BYREF
  char v52; // [rsp+78h] [rbp+58h]

  v52 = a4;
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
    v15 = (_WORD *)EQoSpQueryAllocator(v6, (unsigned int)v14 + 2, 2, &v51);
    v16 = v15;
    if ( v15 )
    {
      memmove(v15, *((const void **)a3 + 1), v14);
      v17 = v51;
      v16[(unsigned __int64)*a3 >> 1] = 0;
      *((_QWORD *)v13 + 2) = v17;
      *((_WORD *)v13 + 12) = *a3;
    }
  }
  if ( v13 )
    v9 = v13 + 64;
  if ( !*((_DWORD *)a3 + 7) || v52 && (*((_DWORD *)a3 + 4) & 2) != 0 )
  {
    if ( a3[16] )
    {
      v20 = EQoSpQueryAllocator(v6, 0x18u, 8, &v51);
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
      v21 = EQoSpQueryAllocator(v6, 0x18u, 8, &v51);
      v23 = v21;
      if ( v21 )
      {
        v24 = (_QWORD *)(v21 + 8);
        *(_DWORD *)v21 = 1573865;
        *(_QWORD *)(v21 + 8) = 0LL;
        v25 = *((_DWORD *)a3 + 13);
        if ( v25 != 6 )
          v12 = v22 - 6 + (v25 != 17);
        *(_DWORD *)(v23 + 16) = v12;
        *(_WORD *)(v23 + 20) = a3[28];
        *v9 = v51;
        v9 = v24;
      }
    }
    else if ( *((_DWORD *)a3 + 13) != 256
           || a3[29]
           || a3[31]
           || ((unsigned __int8)*((_DWORD *)a3 + 18) & (unsigned __int8)v12) == 0
           || ((unsigned __int8)*((_DWORD *)a3 + 25) & (unsigned __int8)v12) == 0 )
    {
      v26 = EQoSpQueryAllocator(v6, 0x48u, 8, &v51);
      v28 = v26;
      if ( v26 )
      {
        *(_DWORD *)v26 = 4719592;
        v29 = v27 - 70;
        *(_QWORD *)(v26 + 8) = 0LL;
        v30 = *((_DWORD *)a3 + 13);
        if ( v30 == 6 )
          v31 = v12;
        else
          v31 = v29 + (v30 != 17);
        *(_DWORD *)(v28 + 16) = v31;
        *(_WORD *)(v28 + 44) = a3[29];
        *(_WORD *)(v28 + 46) = a3[30];
        *(_WORD *)(v28 + 68) = a3[31];
        *(_WORD *)(v28 + 70) = a3[32];
        if ( ((unsigned __int8)*((_DWORD *)a3 + 18) & (unsigned __int8)v12) != 0 )
        {
          if ( ((unsigned __int8)*((_DWORD *)a3 + 25) & (unsigned __int8)v12) != 0 )
            v32 = 0;
          else
            v32 = a3[48];
        }
        else
        {
          v32 = a3[34];
        }
        *(_WORD *)(v28 + 20) = v32;
        if ( v32 == (_WORD)v29 )
        {
          EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 17, (_DWORD *)(v28 + 24));
          EQoSpCopyIPv4AddressAndPrefix((_DWORD *)a3 + 24, (_DWORD *)(v33 + 48));
        }
        else if ( v32 == 23 )
        {
          EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 34), v28 + 24);
          EQoSpCopyIPv6AddressAndPrefix((__int64)(a3 + 48), v34 + 48);
        }
        *v9 = v51;
        v9 = (_QWORD *)(v28 + 8);
      }
    }
  }
  else
  {
    v18 = EQoSpQueryAllocator(v6, 0x18u, 8, &v51);
    if ( v18 )
    {
      v19 = (_QWORD *)(v18 + 8);
      *(_DWORD *)v18 = 1573868;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_DWORD *)(v18 + 16) = *((_DWORD *)a3 + 7);
LABEL_16:
      *v9 = v51;
      v9 = v19;
    }
  }
  v35 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
  if ( v35 )
  {
    v36 = EQoSpQueryAllocator(v6, (unsigned int)v35 + 18, 8, &v51);
    if ( v36 )
    {
      *(_WORD *)v36 = 1002;
      v37 = *(_WORD *)(*((_QWORD *)a3 + 16) + 24LL);
      *(_QWORD *)(v36 + 8) = 0LL;
      *(_WORD *)(v36 + 2) = v37 + 18;
      memmove(
        (void *)(v36 + 16),
        *(const void **)(*((_QWORD *)a3 + 16) + 32LL),
        *(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL));
      v38 = v51;
      *(_WORD *)(v36 + 2 * ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a3 + 16) + 24LL) >> 1) + 16) = 0;
      *v9 = v38;
      v9 = (_QWORD *)(v36 + 8);
    }
  }
  v39 = *(_DWORD *)(a1 + 24);
  if ( v39 )
  {
    v40 = EQoSpQueryAllocator(v6, v39 + 16, 8, &v51);
    if ( v40 )
    {
      v41 = (_QWORD *)(v40 + 8);
      *(_WORD *)v40 = 1003;
      v42 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v40 + 8) = 0LL;
      *(_WORD *)(v40 + 2) = v42 + 16;
      memmove((void *)(v40 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v9 = v51;
      v9 = v41;
    }
  }
  if ( (*((_DWORD *)a3 + 4) & 8) != 0 )
  {
    v43 = EQoSpQueryAllocator(v6, 0x20u, 8, &v51);
    if ( v43 )
    {
      *(_DWORD *)v43 = 2098159;
      *(_QWORD *)(v43 + 8) = 0LL;
      *(_OWORD *)(v43 + 16) = *(_OWORD *)(a3 + 18);
      *v9 = v51;
      v9 = (_QWORD *)(v43 + 8);
    }
  }
  if ( v13 )
    v9 = v13 + 72;
  v44 = *((_QWORD *)a3 + 17);
  if ( *(_BYTE *)(v44 + 41) != 0xFF )
  {
    v45 = EQoSpQueryAllocator(v6, 0x18u, 8, &v51);
    if ( v45 )
    {
      *(_DWORD *)v45 = 1574865;
      *(_QWORD *)(v45 + 8) = 0LL;
      *(_BYTE *)(v45 + 16) = *(_BYTE *)(v44 + 41);
      *v9 = v51;
      v9 = (_QWORD *)(v45 + 8);
    }
  }
  if ( *(_BYTE *)(v44 + 42) != 0xFF )
  {
    v46 = EQoSpQueryAllocator(v6, 0x18u, 8, &v51);
    if ( v46 )
    {
      *(_DWORD *)v46 = 1574864;
      *(_QWORD *)(v46 + 8) = 0LL;
      *(_BYTE *)(v46 + 16) = *(_BYTE *)(v44 + 42);
      *v9 = v51;
      v9 = (_QWORD *)(v46 + 8);
    }
  }
  if ( *(_DWORD *)(v44 + 48) != -1 || *(_QWORD *)(v44 + 56) != -1LL )
  {
    v47 = EQoSpQueryAllocator(v6, 0x20u, 8, &v51);
    if ( v47 )
    {
      *(_DWORD *)v47 = 2099154;
      *(_QWORD *)(v47 + 8) = 0LL;
      *(_DWORD *)(v47 + 16) = *(_DWORD *)(v44 + 48);
      *(_DWORD *)(v47 + 20) = 0;
      *(_QWORD *)(v47 + 24) = *(_QWORD *)(v44 + 56);
      *v9 = v51;
      v9 = (_QWORD *)(v47 + 8);
    }
  }
  if ( *(_QWORD *)(v44 + 64) != -1LL || *(_QWORD *)(v44 + 72) != -1LL )
  {
    v48 = EQoSpQueryAllocator(v6, 0x28u, 8, &v51);
    if ( v48 )
    {
      *(_DWORD *)v48 = 2623443;
      *(_QWORD *)(v48 + 8) = 0LL;
      *(_QWORD *)(v48 + 16) = *(_QWORD *)(v44 + 64);
      *(_QWORD *)(v48 + 32) = *(_QWORD *)(v44 + 72);
      *(_QWORD *)(v48 + 24) = *(_QWORD *)(v44 + 80);
      *v9 = v51;
    }
  }
  return v13;
}
