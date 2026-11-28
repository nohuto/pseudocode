/*
 * XREFs of EQoSpReturnUrlPolicy @ 0x1C013D3C8
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C013B070 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C013B234 (EQoSQueryAllActiveStoreNetPolicies.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     EQoSpCopyIPv4AddressAndPrefix @ 0x1C013BBF4 (EQoSpCopyIPv4AddressAndPrefix.c)
 *     EQoSpCopyIPv6AddressAndPrefix @ 0x1C013BC14 (EQoSpCopyIPv6AddressAndPrefix.c)
 *     EQoSpQueryAllocator @ 0x1C013CD18 (EQoSpQueryAllocator.c)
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
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rax
  _QWORD *v20; // rbx
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  unsigned int v25; // r13d
  _WORD *v26; // rax
  int v27; // r8d
  _WORD *v28; // r12
  unsigned int v29; // r13d
  _WORD *v30; // rax
  _WORD *v31; // r12
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v36; // [rsp+60h] [rbp+40h] BYREF
  __int64 v37; // [rsp+68h] [rbp+48h] BYREF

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
    v12 = (_WORD *)EQoSpQueryAllocator(a3, (unsigned int)v11 + 2, 2, &v36);
    v13 = v12;
    if ( v12 )
    {
      memmove(v12, *((const void **)a2 + 1), v11);
      v13[(unsigned __int64)*a2 >> 1] = 0;
      *((_QWORD *)Allocator + 2) = v36;
      *((_WORD *)Allocator + 12) = *a2;
    }
  }
  if ( Allocator )
    v7 = Allocator + 16;
  if ( (*((_DWORD *)a2 + 15) & 1) == 0 )
  {
    v14 = EQoSpQueryAllocator(a3, 0x48u, 8, &v36);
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
      *v7 = v36;
      v7 = (_QWORD *)(v17 + 8);
    }
  }
  v18 = *(_DWORD *)(a1 + 24);
  if ( v18 )
  {
    v19 = EQoSpQueryAllocator(a3, v18 + 16, 8, &v36);
    if ( v19 )
    {
      v20 = (_QWORD *)(v19 + 8);
      *(_WORD *)v19 = 1003;
      v21 = *(_WORD *)(a1 + 24);
      *(_QWORD *)(v19 + 8) = 0LL;
      *(_WORD *)(v19 + 2) = v21 + 16;
      memmove((void *)(v19 + 16), *(const void **)(a1 + 32), *(unsigned int *)(a1 + 24));
      *v7 = v36;
      v7 = v20;
    }
  }
  v22 = EQoSpQueryAllocator(a3, 0x38u, 8, &v36);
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
    v26 = (_WORD *)EQoSpQueryAllocator(a3, v25 + 2, 2, &v37);
    v28 = v26;
    if ( v26 )
    {
      memmove(v26, *((const void **)a2 + 4), v25);
      v27 = 2;
      v28[(unsigned __int64)a2[12] >> 1] = 0;
      *(_QWORD *)(v23 + 24) = v37;
      *(_DWORD *)(v23 + 32) = a2[12];
    }
    v29 = a2[20];
    v30 = (_WORD *)EQoSpQueryAllocator(a3, v27 + v29, v27, &v37);
    v31 = v30;
    if ( v30 )
    {
      memmove(v30, *((const void **)a2 + 6), v29);
      v31[(unsigned __int64)a2[20] >> 1] = 0;
      *(_QWORD *)(v23 + 40) = v37;
      *(_DWORD *)(v23 + 48) = a2[20];
    }
    *v7 = v36;
    v7 = (_QWORD *)(v23 + 8);
  }
  if ( Allocator )
    v7 = Allocator + 18;
  v32 = *((_QWORD *)a2 + 11);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v32 + 16));
  if ( *(_BYTE *)(v32 + 41) != 0xFF )
  {
    v33 = EQoSpQueryAllocator(a3, 0x18u, 8, &v36);
    if ( v33 )
    {
      *(_DWORD *)v33 = 1574865;
      *(_QWORD *)(v33 + 8) = 0LL;
      *(_BYTE *)(v33 + 16) = *(_BYTE *)(v32 + 41);
      *v7 = v36;
      v7 = (_QWORD *)(v33 + 8);
    }
  }
  if ( *(_QWORD *)(v32 + 64) != -1LL || *(_QWORD *)(v32 + 72) != -1LL )
  {
    v34 = EQoSpQueryAllocator(a3, 0x28u, 8, &v36);
    if ( v34 )
    {
      *(_DWORD *)v34 = 2623443;
      *(_QWORD *)(v34 + 8) = 0LL;
      *(_QWORD *)(v34 + 16) = *(_QWORD *)(v32 + 64);
      *(_QWORD *)(v34 + 32) = *(_QWORD *)(v32 + 72);
      *(_QWORD *)(v34 + 24) = *(_QWORD *)(v32 + 80);
      *v7 = v36;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 11) + 24LL));
  return Allocator;
}
