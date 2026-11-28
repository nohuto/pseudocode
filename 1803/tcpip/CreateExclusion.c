/*
 * XREFs of CreateExclusion @ 0x1C01A7E40
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C01A4E10 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v9; // ecx
  ULONG v10; // r12d
  ULONG ClearBits; // esi
  _WORD *v12; // rdi
  ULONG v13; // r13d
  ULONG v14; // r15d
  unsigned int v15; // ebp
  __int64 v16; // r15
  ULONG v17; // ecx
  _WORD *PoolWithTag; // rax
  signed __int32 v19; // eax
  _QWORD *v20; // r8
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  signed __int32 v23; // eax
  ULONG i; // esi
  char v26; // [rsp+20h] [rbp-168h]
  char v27; // [rsp+21h] [rbp-167h]
  KIRQL NewIrql; // [rsp+22h] [rbp-166h]
  unsigned __int16 SetBits; // [rsp+24h] [rbp-164h]
  unsigned int v30; // [rsp+2Ch] [rbp-15Ch]
  unsigned int v32; // [rsp+34h] [rbp-154h]
  _RTL_BITMAP *BitMapHeader; // [rsp+38h] [rbp-150h]
  _WORD *v34; // [rsp+40h] [rbp-148h]
  _QWORD v35[30]; // [rsp+50h] [rbp-138h] BYREF

  v7 = 0;
  v9 = *(_DWORD *)(a1 + 212);
  v10 = a4;
  ClearBits = a3;
  v34 = 0LL;
  v12 = 0LL;
  v27 = 0;
  BitMapHeader = (_RTL_BITMAP *)(a1 + 216);
  SetBits = v9;
  if ( a3 )
  {
    v26 = 0;
    BitMapHeader = (_RTL_BITMAP *)(a1 + 216);
  }
  else
  {
    v26 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 216), a4, v9);
  }
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits == -1 )
    goto LABEL_44;
  while ( 1 )
  {
    v13 = v10 + ClearBits;
    v14 = ClearBits >> 8;
    v32 = v10 + ClearBits - 1;
    v15 = ClearBits >> 8;
    v30 = v32 >> 8;
    if ( ClearBits >> 8 <= v32 >> 8 )
    {
      do
      {
        v16 = *(_QWORD *)(a1 + 8LL * v15 + 232);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(
          (PKSPIN_LOCK)v16,
          (PKLOCK_QUEUE_HANDLE)&v35[3 * (v15 - (ClearBits >> 8))]);
        while ( *(_DWORD *)(v16 + 8) )
          ;
        ++v15;
      }
      while ( v15 <= (v10 + ClearBits - 1) >> 8 );
      v12 = v34;
      v13 = v10 + ClearBits;
      v14 = ClearBits >> 8;
    }
    if ( !RtlAreBitsClear(BitMapHeader, ClearBits, v10) )
    {
      SetBits = RtlFindSetBits(BitMapHeader, 1u, ClearBits);
      goto LABEL_34;
    }
    if ( v26
      && ((v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 152), 8), ClearBits < v17)
       || v13 > v17 + *(unsigned __int16 *)(a1 + 154)) )
    {
      if ( v27 )
        goto LABEL_16;
      v27 = 1;
      SetBits = v17;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x45506E49u);
      v34 = PoolWithTag;
      v12 = PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_16:
        v10 = 0;
        goto LABEL_34;
      }
      PoolWithTag[8] = a2;
      PoolWithTag[5] = v13 - 1;
      *((_QWORD *)PoolWithTag + 3) = a5;
      *((_QWORD *)PoolWithTag + 4) = a6;
      *((_DWORD *)PoolWithTag + 5) = (unsigned __int16)ClearBits;
      PoolWithTag[4] = ClearBits;
      do
      {
        v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
        *((_DWORD *)v12 + 3) = v19 + 1;
      }
      while ( v19 == -1 );
      v20 = 0LL;
      v21 = *(_QWORD *)(a1 + 144);
      v22 = (_QWORD *)(a1 + 144);
      while ( v21 )
      {
        if ( !v20 && v12[4] < *(_WORD *)(v21 + 8) )
          v20 = v22;
        if ( *((_DWORD *)v12 + 3) == *(_DWORD *)(v21 + 12) )
        {
          do
          {
            v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 11000), 1u);
            *((_DWORD *)v12 + 3) = v23 + 1;
          }
          while ( v23 == -1 );
          v22 = (_QWORD *)(a1 + 144);
        }
        else
        {
          v22 = (_QWORD *)v21;
        }
        v21 = *v22;
      }
      if ( v20 )
        v22 = v20;
      *(_QWORD *)v12 = *v22;
      *v22 = v12;
      RtlSetBits(BitMapHeader, ClearBits, v10);
    }
LABEL_34:
    for ( i = v14; i <= v30; ++i )
      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)&v35[3 * (i - v14)]);
    if ( v12 )
      break;
    if ( v26 )
    {
      if ( v10 )
      {
        ClearBits = RtlFindClearBits(BitMapHeader, v10, SetBits);
        if ( ClearBits != -1 )
          continue;
      }
    }
    goto LABEL_44;
  }
  if ( v26 )
    _InterlockedExchange((volatile __int32 *)(a1 + 212), (v32 + 1) % 0xFFFF);
  *a7 = *((unsigned int *)v12 + 3);
LABEL_44:
  KeLowerIrql(NewIrql);
  if ( v12 )
    return (unsigned __int16)v12[4];
  return v7;
}
