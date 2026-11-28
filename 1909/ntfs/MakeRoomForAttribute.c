/*
 * XREFs of MakeRoomForAttribute @ 0x1C01583A4
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsChangeAttributeSize @ 0x1C00D8C08 (NtfsChangeAttributeSize.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003FC14 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qDDDDD @ 0x1C0040600 (WPP_SF_qDDDDD.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C01584A0 (SplitFileRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C0158F08 (FindLargestMoveableAttributes.c)
 *     NtfsPushIndexRoot @ 0x1C020B9D4 (NtfsPushIndexRoot.c)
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
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 219473LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219473LL);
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
    && (!a1 || (a1[4] & 0x100000) == 0) )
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
      MoveAttributeToOwnRecord((__int64)a1, a2, (unsigned __int8 *)v11, a4, 0LL, 0LL, v7);
      return;
    }
    goto LABEL_6;
  }
  v15 = (a1[1] & 0x8000) == 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( !v15 )
  {
    a1[3] |= 0x2000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 219411LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219411LL);
  }
  WORD1(v17) = 2 * *(unsigned __int8 *)(v11 + 9);
  LOWORD(v17) = WORD1(v17);
  v18 = v11 + *(unsigned __int16 *)(v11 + 10);
  Scb = (unsigned int)NtfsCreateScb((__int64)a1, a2, 160, (const void **)&v17, 0, 0LL, 0LL);
  NtfsPushIndexRoot((int)a1, Scb);
}
