/*
 * XREFs of NtfsReduceMftZone @ 0x1C01BCAB4
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010C3C4 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsReduceMftZone(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 i; // rdi
  ULONG SizeOfBitMap; // ecx
  signed __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // r12
  __int64 j; // rdi
  ULONG v13; // ecx
  signed __int64 v14; // r15
  __int64 v15; // r14
  __int64 k; // rcx
  signed __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // [rsp+40h] [rbp-78h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  signed __int64 v23; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+20h]

  v19 = 0;
  result = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  if ( *(__int64 *)(a2 + 296) >= 1024 )
  {
    v5 = *(_QWORD *)(a2 + 288);
    if ( *(_QWORD *)(a2 + 1480) <= v5 )
      v5 = *(_QWORD *)(a2 + 1480);
    v6 = 0LL;
    for ( i = *(_QWORD *)(a2 + 1472); ; i = v9 + BitMapHeader.SizeOfBitMap )
    {
      v24 = i;
      if ( i >= v5 )
        break;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapOrPinPageInBitmap(a1, a2, i, &v23, &BitMapHeader, (__int64)&Bcb, 0);
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v9 = v23;
      if ( v23 + BitMapHeader.SizeOfBitMap > v5 )
      {
        SizeOfBitMap = v5 - v23;
        BitMapHeader.SizeOfBitMap = v5 - v23;
      }
      if ( v23 != i )
      {
        BitMapHeader.SizeOfBitMap = v23 - i + SizeOfBitMap;
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(i - v23) >> 3));
        v9 = i;
        v23 = i;
      }
      v6 += RtlNumberOfClearBits(&BitMapHeader);
    }
    if ( v6 >= 1024 )
    {
      v10 = v6 >> 1;
      v11 = 0LL;
      for ( j = *(_QWORD *)(a2 + 1472); ; j = v14 + BitMapHeader.SizeOfBitMap )
      {
        v24 = j;
        if ( j >= v5 )
          break;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapOrPinPageInBitmap(a1, a2, j, &v23, &BitMapHeader, (__int64)&Bcb, 0);
        v13 = BitMapHeader.SizeOfBitMap;
        v14 = v23;
        if ( v23 + BitMapHeader.SizeOfBitMap > v5 )
        {
          v13 = v5 - v23;
          BitMapHeader.SizeOfBitMap = v5 - v23;
        }
        if ( v23 != j )
        {
          BitMapHeader.SizeOfBitMap = v23 - j + v13;
          BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(j - v23) >> 3));
          v14 = j;
          v23 = j;
        }
        v15 = v11;
        v11 += RtlNumberOfClearBits(&BitMapHeader);
        if ( v11 >= v10 )
        {
          for ( k = 0LL;
                _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)k) || ++v15 != v10;
                k = (unsigned int)(k + 1) )
          {
            ;
          }
          v19 = 1;
          v17 = (k + j + 31) & 0xFFFFFFFFFFFFFFE0uLL;
          *(_QWORD *)(a2 + 1480) = v17;
          v18 = *(_QWORD *)(a2 + 288);
          if ( v17 > v18 )
            *(_QWORD *)(a2 + 1480) = (v18 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
          if ( v18 >> 4 > *(_QWORD *)(a2 + 296) && (*(_DWORD *)(a2 + 4) & 0x4000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x4000u);
          break;
        }
      }
    }
    if ( Bcb )
      CcUnpinData(Bcb);
    return v19;
  }
  return result;
}
