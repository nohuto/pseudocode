/*
 * XREFs of MakeRoomForAttribute @ 0x1C0156EF4
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B8724 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsChangeAttributeSize @ 0x1C00FDC40 (NtfsChangeAttributeSize.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qDDDDD @ 0x1C0040BC4 (WPP_SF_qDDDDD.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0156FF0 (SplitFileRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C0157A58 (FindLargestMoveableAttributes.c)
 *     NtfsPushIndexRoot @ 0x1C020C140 (NtfsPushIndexRoot.c)
 */

void __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  __int64 v7; // r14
  __int64 *v9; // r12
  unsigned int v10; // r15d
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // edx
  char v14; // r8
  bool v15; // zf
  int Scb; // eax
  _QWORD *v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+58h] [rbp-70h]
  _BYTE v19[24]; // [rsp+60h] [rbp-68h] BYREF

  v5 = *(_QWORD *)(a2 + 96);
  v7 = (unsigned int)a3;
  v17 = *(_QWORD **)(a4 + 8);
  FindLargestMoveableAttributes(v5, v17, a3, v19);
  v9 = (__int64 *)v19;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v9;
    if ( !*v9 )
      goto LABEL_6;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
      break;
    v12 = *(_DWORD *)(v11 + 4);
    if ( v12 >= *(_DWORD *)(v5 + 344)
      || *(_DWORD *)v11 == 32
      && (unsigned __int64)((unsigned int)v7 + (_DWORD)v11 + v12 - (_DWORD)v17) + 8 > *((unsigned int *)v17 + 7) )
    {
      goto LABEL_20;
    }
LABEL_6:
    ++v10;
    ++v9;
    if ( v10 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 168LL) )
      {
        NtfsAllocateDiskFullContext((__int64)a1, v7);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 219464LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219464LL);
      }
      SplitFileRecord((int)a1, a2);
      return;
    }
  }
  if ( *(_DWORD *)v11 == 128 && (v17[4] || *(_DWORD *)(v11 + 4) < *(_DWORD *)(v5 + 344)) )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (a1[3] & 0x100000) == 0) )
  {
    WPP_SF_qDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
LABEL_20:
  v13 = *(_DWORD *)v11;
  if ( *(_DWORD *)v11 != 144 )
  {
    v14 = *(_BYTE *)(v11 + 8);
    if ( !v14 && (*(_DWORD *)(160LL * ((v13 >> 4) - 1) + *(_QWORD *)(v5 + 4640) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident((__int64)a1, a2, v11, 1, 0LL);
      return;
    }
    if ( v14 == 1 && v13 != 32 )
    {
      MoveAttributeToOwnRecord((__int64)a1, a2, v11, a4, 0LL, 0LL, v7);
      return;
    }
    goto LABEL_6;
  }
  v15 = (a1[1] & 0x8000) == 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( !v15 )
  {
    a1[2] |= 0x2000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 219402LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219402LL);
  }
  WORD1(v17) = 2 * *(unsigned __int8 *)(v11 + 9);
  LOWORD(v17) = WORD1(v17);
  v18 = v11 + *(unsigned __int16 *)(v11 + 10);
  Scb = (unsigned int)NtfsCreateScb((__int64)a1, a2, 160, (const void **)&v17, 0, 0LL, 0LL);
  NtfsPushIndexRoot((int)a1, Scb);
}
