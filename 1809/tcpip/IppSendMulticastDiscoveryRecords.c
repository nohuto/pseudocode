/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x1C00A6ACC
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(_DWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  unsigned int v4; // r14d
  char v5; // r15
  __int64 v7; // r13
  unsigned int v8; // r10d
  _DWORD *v9; // rdi
  int v10; // eax
  int v11; // r8d
  unsigned int v12; // r8d
  int v13; // ebx
  unsigned __int16 v14; // dx
  int v15; // eax
  int v16; // r9d
  int v17; // edx
  unsigned int v18; // eax
  bool v19; // zf
  _QWORD *v20; // rbx
  int v21; // eax
  PVOID *v22; // rcx
  char v23; // dl
  PVOID *v24; // rax
  unsigned int v26; // edx
  unsigned int v27; // eax
  int v28; // ebx
  int v29; // r14d
  int v30; // edx
  _DWORD *PoolWithTag; // rax
  _DWORD *v32; // r12
  int v33; // ecx
  unsigned int Size; // [rsp+30h] [rbp-38h]
  unsigned int Size_4; // [rsp+34h] [rbp-34h]
  unsigned int v36; // [rsp+38h] [rbp-30h]
  size_t v37; // [rsp+40h] [rbp-28h]
  PVOID P; // [rsp+48h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-18h]
  char v41; // [rsp+B8h] [rbp+50h]

  v4 = 0;
  v5 = 0;
  v41 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  *a3 = 0LL;
  v9 = (_DWORD *)*a2;
  v10 = 24;
  Size = v8;
  v11 = a1[94];
  if ( (char *)v7 != &Ipv4Global )
    v10 = 48;
  P = 0LL;
  v12 = v11 - v10;
  p_P = &P;
  v36 = v12;
  if ( v9 )
  {
    while ( 1 )
    {
      *a2 = *(_QWORD *)v9;
      *(_QWORD *)v9 = 0LL;
      if ( (_DWORD *)a2[1] == v9 )
        a2[1] = a2;
      v13 = v9[3];
      v14 = *(_WORD *)(v7 + 62);
      v15 = v13 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
      if ( v4 )
        break;
      v16 = v14;
      v17 = *(unsigned __int16 *)(v7 + 60);
      v18 = v17 + v16 + v15;
      if ( v18 <= v12 )
      {
        v4 = v18;
LABEL_9:
        *p_P = v9;
        v19 = *a2 == 0LL;
        p_P = (PVOID *)v9;
        if ( v19 )
          v5 = 1;
        goto LABEL_11;
      }
      v5 = 1;
      v27 = (v12 - v16 - v17) / v8;
      if ( !v27 )
        v27 = 1;
      v9[3] = v27;
      v28 = v13 - v27;
      Size_4 = v27;
      v29 = *(unsigned __int16 *)(v7 + 60);
      v30 = *(unsigned __int16 *)(v7 + 62) + v27 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
      *p_P = v9;
      v4 = v30 + v29;
      p_P = (PVOID *)v9;
      if ( ((v9[2] - 2) & 0xFFFFFFFD) == 0 )
        goto LABEL_12;
      v37 = v8 * v28;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v37 + 32, 0x676E7049u);
      v32 = PoolWithTag;
      if ( !PoolWithTag )
        goto LABEL_12;
      memset(PoolWithTag, 0, 0x20uLL);
      v33 = v9[2];
      v32[3] = v28;
      v32[2] = v33;
      memmove(v32 + 4, v9 + 4, Size);
      memmove((char *)v32 + Size + 16, (char *)v9 + Size * (Size_4 + 1) + 16, v37);
      *(_QWORD *)a2[1] = v32;
      a2[1] = v32;
LABEL_11:
      if ( !v5 )
      {
        v20 = a3;
        goto LABEL_18;
      }
LABEL_12:
      v20 = a3;
      v21 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, PVOID, _QWORD *))(v7 + 264))(a1, v4, P, a3);
      v22 = (PVOID *)P;
      v23 = v41;
      if ( v21 >= 0 )
        v23 = 1;
      v4 = 0;
      v5 = 0;
      v41 = v23;
      if ( !P )
        goto LABEL_19;
      do
      {
        P = *v22;
        v24 = &P;
        *v22 = 0LL;
        if ( p_P != v22 )
          v24 = p_P;
        p_P = v24;
        ExFreePoolWithTag(v22, 0);
        v22 = (PVOID *)P;
      }
      while ( P );
LABEL_18:
      v23 = v41;
LABEL_19:
      v9 = (_DWORD *)*a2;
      v12 = v36;
      v8 = Size;
      if ( !*a2 )
      {
        if ( v23 )
        {
          **(_QWORD **)(a4 + 8) = v20;
          *(_QWORD *)(a4 + 8) = v20 + 26;
        }
        return 0LL;
      }
    }
    v26 = v14 + v4 + v15;
    if ( v26 > v12 )
    {
      v5 = 1;
      *(_QWORD *)a2[1] = v9;
      a2[1] = v9;
      goto LABEL_11;
    }
    v4 = v26;
    goto LABEL_9;
  }
  return 0LL;
}
