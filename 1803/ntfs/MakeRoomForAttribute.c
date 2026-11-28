/*
 * XREFs of MakeRoomForAttribute @ 0x1C0133BFC
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00ED4F0 (NtfsGetSpaceForAttribute.c)
 *     NtfsChangeAttributeSize @ 0x1C00EFED4 (NtfsChangeAttributeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003A9F8 (NtfsAllocateDiskFullContext.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C0134810 (FindLargestMoveableAttributes.c)
 *     NtfsPushIndexRoot @ 0x1C01D80EC (NtfsPushIndexRoot.c)
 */

void __fastcall MakeRoomForAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  __int64 v9; // rbp
  int v10; // r10d
  __int64 *i; // r11
  __int64 v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  char v15; // r9
  int Scb; // eax
  const void *v17[2]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v6 = a4[1];
  v9 = (unsigned int)a3;
  FindLargestMoveableAttributes(v4, v6, a3, v18);
  v10 = 0;
  for ( i = (__int64 *)v18; ; ++i )
  {
    v12 = *i;
    if ( !*i )
      goto LABEL_3;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
      break;
    v13 = *(_DWORD *)(v12 + 4);
    if ( v13 >= *(_DWORD *)(v4 + 336)
      || *(_DWORD *)v12 == 32
      && (unsigned __int64)((unsigned int)v9 + (_DWORD)v12 + v13 - (_DWORD)v6) + 8 > *(unsigned int *)(v6 + 28) )
    {
      goto LABEL_14;
    }
LABEL_3:
    if ( (unsigned int)++v10 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
      {
        NtfsAllocateDiskFullContext(a1, v9);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 218287LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 218287LL);
      }
      SplitFileRecord(a1, a2);
      return;
    }
  }
  if ( *(_DWORD *)v12 == 128 && (*(_QWORD *)(v6 + 32) || *(_DWORD *)(v12 + 4) < *(_DWORD *)(v4 + 336)) )
    goto LABEL_3;
LABEL_14:
  v14 = *(_DWORD *)v12;
  if ( *(_DWORD *)v12 != 144 )
  {
    v15 = *(_BYTE *)(v12 + 8);
    if ( !v15 && (*(_DWORD *)(160LL * ((v14 >> 4) - 1) + *(_QWORD *)(v4 + 4632) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident(a1, a2, v12, 1, 0LL);
      return;
    }
    if ( v15 == 1 && v14 != 32 )
    {
      MoveAttributeToOwnRecord(a1, a2, (unsigned __int8 *)v12, a4, 0LL, 0LL, v9);
      return;
    }
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x8000) != 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x2000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 218225LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 218225LL);
  }
  WORD1(v17[0]) = 2 * *(unsigned __int8 *)(v12 + 9);
  LOWORD(v17[0]) = WORD1(v17[0]);
  v17[1] = (const void *)(v12 + *(unsigned __int16 *)(v12 + 10));
  Scb = (unsigned int)NtfsCreateScb(a1, a2, 160, v17, 0, 0LL, 0LL);
  NtfsPushIndexRoot(a1, Scb);
}
