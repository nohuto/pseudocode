/*
 * XREFs of EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020C7CC
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C020E354 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSCompareUrlPolicyPriority @ 0x1C0139DD8 (EQoSCompareUrlPolicyPriority.c)
 *     EQoSCreateQoSProfile @ 0x1C01416C4 (EQoSCreateQoSProfile.c)
 *     EQoSpCleanupUrlScratch @ 0x1C020C344 (EQoSpCleanupUrlScratch.c)
 *     EQoSpCopyPolicyName @ 0x1C020C394 (EQoSpCopyPolicyName.c)
 */

__int64 __fastcall EQoSpPolicyAddUrlPolicyToScratchTable(__int64 a1, __int64 a2)
{
  char *PoolWithTagPriority; // rax
  char *v5; // rbx
  int v6; // ebp
  SIZE_T v7; // rdx
  PVOID v8; // rax
  __int128 v9; // xmm0
  char v10; // al
  __int64 v11; // xmm1_8
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  _QWORD *i; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int128 v18[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v18, 0, sizeof(v18));
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(PagedPool, 0x70uLL, 0x73505145u, LowPoolPriority);
  v5 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return (unsigned int)-1073741801;
  memset(PoolWithTagPriority, 0, 0x70uLL);
  *((_OWORD *)v5 + 2) = *(_OWORD *)(a1 + 96);
  *((_OWORD *)v5 + 3) = *(_OWORD *)(a1 + 112);
  *((_QWORD *)v5 + 8) = *(_QWORD *)(a1 + 128);
  *(_OWORD *)(v5 + 72) = *(_OWORD *)(a1 + 64);
  *((_QWORD *)v5 + 11) = *(_QWORD *)(a1 + 80);
  *((_DWORD *)v5 + 24) = *(_DWORD *)(a1 + 88);
  *((_WORD *)v5 + 8) = 0;
  v7 = *(unsigned __int16 *)(a1 + 32);
  *((_WORD *)v5 + 9) = *(_WORD *)(a1 + 32);
  v8 = ExAllocatePoolWithTagPriority(PagedPool, v7, 0x73505145u, LowPoolPriority);
  *((_QWORD *)v5 + 3) = v8;
  if ( !v8 )
  {
    v6 = -1073741801;
LABEL_6:
    EQoSpCleanupUrlScratch(v5);
    return (unsigned int)v6;
  }
  EQoSpCopyPolicyName(*(WCHAR **)(a1 + 24), *(_WORD *)(a1 + 32), (_UNICODE_STRING *)v5 + 1);
  memset((void *)(a1 + 96), 0, 0x28uLL);
  v9 = *(_OWORD *)(a1 + 40);
  v10 = *(_BYTE *)(a1 + 36);
  v11 = *(_QWORD *)(a1 + 56);
  DWORD2(v18[0]) = -1;
  *(_QWORD *)&v18[1] = -1LL;
  *(__int128 *)((char *)&v18[1] + 8) = v9;
  LOBYTE(v18[0]) = 0;
  BYTE2(v18[0]) = -1;
  BYTE1(v18[0]) = v10;
  *((_QWORD *)&v18[2] + 1) = v11;
  v6 = EQoSCreateQoSProfile(v18, (_QWORD *)v5 + 13);
  if ( v6 < 0 )
    goto LABEL_6;
  v13 = (_QWORD *)(a2 + 24);
  for ( i = *(_QWORD **)(a2 + 24); i != v13; i = (_QWORD *)*i )
  {
    if ( !(unsigned int)EQoSCompareUrlPolicyPriority(v12, (__int64)(v5 + 16), (__int64)(i + 2)) )
    {
      v15 = (_QWORD *)i[1];
      if ( (_QWORD *)*v15 != i )
        __fastfail(3u);
      *(_QWORD *)v5 = i;
      *((_QWORD *)v5 + 1) = v15;
      *v15 = v5;
      i[1] = v5;
      break;
    }
  }
  if ( i == v13 )
  {
    v16 = *(_QWORD **)(a2 + 32);
    if ( (_QWORD *)*v16 != v13 )
      __fastfail(3u);
    *(_QWORD *)v5 = v13;
    *((_QWORD *)v5 + 1) = v16;
    *v16 = v5;
    *(_QWORD *)(a2 + 32) = v5;
  }
  ++*(_DWORD *)(a2 + 16);
  return (unsigned int)v6;
}
