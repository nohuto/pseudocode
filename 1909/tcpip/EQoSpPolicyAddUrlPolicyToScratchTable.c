/*
 * XREFs of EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C02326A4
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C02342DC (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     EQoSCompareUrlPolicyPriority @ 0x1C016DB34 (EQoSCompareUrlPolicyPriority.c)
 *     EQoSCreateQoSProfile @ 0x1C0174DAC (EQoSCreateQoSProfile.c)
 *     EQoSpCleanupUrlScratch @ 0x1C02321EC (EQoSpCleanupUrlScratch.c)
 *     EQoSpCopyPolicyName @ 0x1C0232248 (EQoSpCopyPolicyName.c)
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
  __int64 *v13; // rsi
  __int64 *i; // rdi
  __int64 **v15; // rax
  __int64 **v16; // rax
  __int128 v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int128 v20; // [rsp+38h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-20h]

  *(_DWORD *)((char *)&v18 + 3) = 0;
  BYTE7(v18) = 0;
  HIDWORD(v18) = 0;
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(PagedPool, 0x70uLL, 0x73505145u, LowPoolPriority);
  v5 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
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
    DWORD2(v18) = -1;
    v19 = -1LL;
    v20 = v9;
    LOBYTE(v18) = 0;
    BYTE2(v18) = -1;
    BYTE1(v18) = v10;
    v21 = v11;
    v6 = EQoSCreateQoSProfile(&v18, (_QWORD *)v5 + 13);
    if ( v6 < 0 )
      goto LABEL_6;
    v13 = (__int64 *)(a2 + 24);
    for ( i = *(__int64 **)(a2 + 24); ; i = (__int64 *)*i )
    {
      if ( i == v13 )
        goto LABEL_14;
      if ( !(unsigned int)EQoSCompareUrlPolicyPriority(v12, (__int64)(v5 + 16), (_WORD *)i + 8) )
        break;
    }
    v15 = (__int64 **)i[1];
    if ( *v15 == i )
    {
      *(_QWORD *)v5 = i;
      *((_QWORD *)v5 + 1) = v15;
      *v15 = (__int64 *)v5;
      i[1] = (__int64)v5;
LABEL_14:
      if ( i == v13 )
      {
        v16 = *(__int64 ***)(a2 + 32);
        if ( *v16 != v13 )
          goto LABEL_16;
        *(_QWORD *)v5 = v13;
        *((_QWORD *)v5 + 1) = v16;
        *v16 = (__int64 *)v5;
        *(_QWORD *)(a2 + 32) = v5;
      }
      ++*(_DWORD *)(a2 + 16);
      return (unsigned int)v6;
    }
LABEL_16:
    __fastfail(3u);
  }
  return (unsigned int)-1073741801;
}
