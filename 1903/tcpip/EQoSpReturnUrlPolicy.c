/*
 * XREFs of EQoSpReturnUrlPolicy @ 0x1C01712CC
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016EFD0 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C016F1B4 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C016FB90 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C016FBB0 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C0170C10 (EQoSpQueryAllocator.c)
 */

_DWORD *__fastcall EQoSpReturnUrlPolicy(__int64 a1, unsigned __int16 *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // r14
  _DWORD *Allocator; // rsi
  int v9; // eax
  bool v10; // zf
  unsigned __int16 v11; // bx
  _WORD *v12; // rax
  _WORD *v13; // r12
  __int64 v14; // rax
  _DWORD *v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // r9
  int v18; // edx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  unsigned int v25; // r13d
  _WORD *v26; // rax
  _WORD *v27; // r12
  unsigned int v28; // r13d
  _WORD *v29; // rax
  _WORD *v30; // r12
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v35; // [rsp+60h] [rbp+40h] BYREF
  __int64 v36; // [rsp+68h] [rbp+48h] BYREF

  v7 = 0LL;
  Allocator = (_DWORD *)EQoSpQueryAllocator(a3, 0x50u, 8, a4);
  if ( Allocator )
  {
    memset(Allocator, 0, 0x50uLL);
    v9 = Allocator[7] | 1;
    *Allocator = 1;
    v10 = EQoSPolicyUseNLA == 0;
    Allocator[7] = v9;
    if ( v10 )
      Allocator[7] = v9 | 6;
    *(_OWORD *)(Allocator + 9) = *(_OWORD *)((char *)&EQoSpWellKnownPolicyOwnerInformation
                                           + (*(_DWORD *)(a1 + 24) != 0 ? 0x14 : 0));
  }
  v11 = *a2;
  if ( *a2 )
  {
    v12 = (_WORD *)EQoSpQueryAllocator(a3, (unsigned int)v11 + 2, 2, &v35);
    v13 = v12;
    if ( v12 )
    {
      memmove(v12, *((const void **)a2 + 1), v11);
      v13[(unsigned __int64)*a2 >> 1] = 0;
      *((_QWORD *)Allocator + 2) = v35;
      *((_WORD *)Allocator + 12) = *a2;
    }
  }
  if ( Allocator )
    v7 = Allocator + 16;
  if ( (*((_DWORD *)a2 + 15) & 1) == 0 )
  {
    v14 = EQoSpQueryAllocator(a3, 0x48u, 8, &v35);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 44) = 0;
      v15 = a2 + 28;
      *(_DWORD *)(v14 + 68) = 0;
      v16 = (_DWORD *)(v14 + 48);
      *(_DWORD *)v14 = 4719592;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_DWORD *)(v14 + 16) = 1;
      *(_WORD *)(v14 + 20) = a2[28];
      *(_QWORD *)(v14 + 24) = 0LL;
      *(_QWORD *)(v14 + 32) = 0LL;
      *(_DWORD *)(v14 + 40) = 0;
      if ( *(_WORD *)(v14 + 20) == 2 )
        EQoSpCopyIPv4AddressAndPrefix(v15, v16);
      else
        EQoSpCopyIPv6AddressAndPrefix((__int64)v15, (__int64)v16);
      *v7 = v35;
      v7 = (_QWORD *)(v17 + 8);
    }
  }
  v18 = *(_DWORD *)(a1 + 24);
  if ( v18 )
  {
    v19 = EQoSpQueryAllocator(a3, v18 + 16, 8, &v35);
    if ( v19 )
    {
      v20 = (_QWORD *)(v19 + 8);
      *(_WORD *)v19 = 1003;
      v21 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_WORD *)(v19 + 2) = v21 + 16;
      memmove((void *)(v19 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v7 = v35;
      v7 = v20;
    }
  }
  v22 = EQoSpQueryAllocator(a3, 0x38u, 8, &v35);
  v23 = v22;
  if ( v22 )
  {
    *(_DWORD *)v22 = 3671022;
    *(_QWORD *)(v22 + 8) = 0LL;
    *(_BYTE *)(v22 + 16) = (a2[8] & 0x20) != 0;
    *(_BYTE *)(v22 + 17) = a2[8] & 1;
    v24 = 0;
    if ( (a2[8] & 0x10) == 0 )
      v24 = a2[9];
    *(_WORD *)(v23 + 18) = v24;
    v25 = a2[12];
    v26 = (_WORD *)EQoSpQueryAllocator(a3, v25 + 2, 2, &v36);
    v27 = v26;
    if ( v26 )
    {
      memmove(v26, *((const void **)a2 + 4), v25);
      v27[(unsigned __int64)a2[12] >> 1] = 0;
      *(_QWORD *)(v23 + 24) = v36;
      *(_DWORD *)(v23 + 32) = a2[12];
    }
    v28 = a2[20];
    v29 = (_WORD *)EQoSpQueryAllocator(a3, v28 + 2, 2, &v36);
    v30 = v29;
    if ( v29 )
    {
      memmove(v29, *((const void **)a2 + 6), v28);
      v30[(unsigned __int64)a2[20] >> 1] = 0;
      *(_QWORD *)(v23 + 40) = v36;
      *(_DWORD *)(v23 + 48) = a2[20];
    }
    *v7 = v35;
    v7 = (_QWORD *)(v23 + 8);
  }
  if ( Allocator )
    v7 = Allocator + 18;
  v31 = *((_QWORD *)a2 + 11);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v31 + 16));
  if ( *(_BYTE *)(v31 + 41) != 0xFF )
  {
    v32 = EQoSpQueryAllocator(a3, 0x18u, 8, &v35);
    if ( v32 )
    {
      *(_DWORD *)v32 = 1574865;
      *(_QWORD *)(v32 + 8) = 0LL;
      *(_BYTE *)(v32 + 16) = *(_BYTE *)(v31 + 41);
      *v7 = v35;
      v7 = (_QWORD *)(v32 + 8);
    }
  }
  if ( *(_QWORD *)(v31 + 64) != -1LL || *(_QWORD *)(v31 + 72) != -1LL )
  {
    v33 = EQoSpQueryAllocator(a3, 0x28u, 8, &v35);
    if ( v33 )
    {
      *(_DWORD *)v33 = 2623443;
      *(_QWORD *)(v33 + 8) = 0LL;
      *(_QWORD *)(v33 + 16) = *(_QWORD *)(v31 + 64);
      *(_QWORD *)(v33 + 32) = *(_QWORD *)(v31 + 72);
      *(_QWORD *)(v33 + 24) = *(_QWORD *)(v31 + 80);
      *v7 = v35;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 11) + 24LL));
  return Allocator;
}
