/*
 * XREFs of CreateExclusion @ 0x1C00D9E84
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00D9CE8 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v9; // ecx
  ULONG v10; // r12d
  ULONG ClearBits; // esi
  _WORD *v12; // rdi
  ULONG v13; // r15d
  ULONG v14; // r13d
  unsigned int v15; // r14d
  __int64 v16; // r13
  ULONG v17; // ecx
  signed __int32 v18; // eax
  _QWORD *v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  signed __int32 v22; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-68h]
  unsigned __int16 SetBits; // [rsp+24h] [rbp-64h]
  unsigned int v26; // [rsp+28h] [rbp-60h]
  ULONG v27; // [rsp+2Ch] [rbp-5Ch]
  struct _KLOCK_QUEUE_HANDLE *P; // [rsp+38h] [rbp-50h]
  _RTL_BITMAP *BitMapHeader; // [rsp+40h] [rbp-48h]
  _WORD *PoolWithTag; // [rsp+48h] [rbp-40h]
  char v31; // [rsp+90h] [rbp+8h]
  char v33; // [rsp+A0h] [rbp+18h]

  v7 = 0;
  v9 = *(_DWORD *)(a1 + 204);
  v10 = a4;
  PoolWithTag = 0LL;
  ClearBits = a3;
  v31 = 0;
  v12 = 0LL;
  SetBits = v9;
  BitMapHeader = (_RTL_BITMAP *)(a1 + 208);
  if ( a3 )
  {
    v33 = 0;
    BitMapHeader = (_RTL_BITMAP *)(a1 + 208);
  }
  else
  {
    v33 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), a4, v9);
  }
  P = (struct _KLOCK_QUEUE_HANDLE *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x45506E49u);
  if ( !P )
    return v7;
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits == -1 )
    goto LABEL_46;
  while ( 1 )
  {
    v13 = ClearBits + v10;
    v14 = ClearBits >> 8;
    v15 = ClearBits >> 8;
    v27 = ClearBits + v10;
    v26 = (ClearBits + v10 - 1) >> 8;
    if ( ClearBits >> 8 <= v26 )
    {
      do
      {
        v16 = *(_QWORD *)(a1 + 8LL * v15 + 224);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &P[v15]);
        while ( *(_DWORD *)(v16 + 8) )
          ;
        ++v15;
      }
      while ( v15 <= (ClearBits + v10 - 1) >> 8 );
      v12 = PoolWithTag;
      v13 = ClearBits + v10;
      v14 = ClearBits >> 8;
    }
    if ( !RtlAreBitsClear(BitMapHeader, ClearBits, v10) )
    {
      SetBits = RtlFindSetBits(BitMapHeader, 1u, ClearBits);
      goto LABEL_35;
    }
    if ( v33
      && ((v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8), ClearBits < v17)
       || v13 > v17 + *(unsigned __int16 *)(a1 + 146)) )
    {
      if ( v31 )
        goto LABEL_17;
      v31 = 1;
      SetBits = v17;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x45506E49u);
      v12 = PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_17:
        v10 = 0;
        goto LABEL_35;
      }
      PoolWithTag[5] = v13 - 1;
      *((_QWORD *)PoolWithTag + 3) = a5;
      PoolWithTag[8] = a2;
      *((_QWORD *)PoolWithTag + 4) = a6;
      PoolWithTag[4] = ClearBits;
      *((_DWORD *)PoolWithTag + 5) = (unsigned __int16)ClearBits;
      do
      {
        v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10992), 1u);
        *((_DWORD *)PoolWithTag + 3) = v18 + 1;
      }
      while ( v18 == -1 );
      v19 = 0LL;
      v20 = *(_QWORD *)(a1 + 136);
      v21 = (_QWORD *)(a1 + 136);
      while ( v20 )
      {
        if ( !v19 && PoolWithTag[4] < *(_WORD *)(v20 + 8) )
          v19 = v21;
        if ( *((_DWORD *)PoolWithTag + 3) == *(_DWORD *)(v20 + 12) )
        {
          do
          {
            v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10992), 1u);
            *((_DWORD *)PoolWithTag + 3) = v22 + 1;
          }
          while ( v22 == -1 );
          v21 = (_QWORD *)(a1 + 136);
        }
        else
        {
          v21 = (_QWORD *)v20;
        }
        v20 = *v21;
      }
      if ( v19 )
        v21 = v19;
      *(_QWORD *)PoolWithTag = *v21;
      *v21 = PoolWithTag;
      RtlSetBits(BitMapHeader, ClearBits, v10);
    }
LABEL_35:
    if ( v14 <= v26 )
    {
      do
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&P[v14++]);
      while ( v14 <= v26 );
      v13 = v27;
    }
    if ( v12 )
      break;
    if ( v33 )
    {
      if ( v10 )
      {
        ClearBits = RtlFindClearBits(BitMapHeader, v10, SetBits);
        if ( ClearBits != -1 )
          continue;
      }
    }
    goto LABEL_46;
  }
  if ( v33 )
    _InterlockedExchange((volatile __int32 *)(a1 + 204), v13 % 0xFFFF);
  *a7 = *((unsigned int *)v12 + 3);
LABEL_46:
  KeLowerIrql(NewIrql);
  ExFreePoolWithTag(P, 0x45506E49u);
  if ( v12 )
    return (unsigned __int16)v12[4];
  return v7;
}
