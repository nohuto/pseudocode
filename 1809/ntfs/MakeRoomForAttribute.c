/*
 * XREFs of MakeRoomForAttribute @ 0x1C0142B9C
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsChangeAttributeSize @ 0x1C0115F1C (NtfsChangeAttributeSize.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_qDDDDD @ 0x1C003ED9C (WPP_SF_qDDDDD.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     FindLargestMoveableAttributes @ 0x1C01447E0 (FindLargestMoveableAttributes.c)
 *     NtfsPushIndexRoot @ 0x1C01F9510 (NtfsPushIndexRoot.c)
 */

void __fastcall MakeRoomForAttribute(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v6; // r14
  unsigned int **v8; // r12
  unsigned int v9; // r15d
  unsigned int *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // edx
  char v13; // r8
  int Scb; // eax
  const void *v15[2]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v16[24]; // [rsp+60h] [rbp-68h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v6 = (unsigned int)a3;
  v15[0] = *(const void **)(a4 + 8);
  FindLargestMoveableAttributes(v4, v15[0], a3, v16);
  v8 = (unsigned int **)v16;
  v9 = 0;
  while ( 1 )
  {
    v10 = *v8;
    if ( !*v8 )
      goto LABEL_6;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
      break;
    v11 = v10[1];
    if ( v11 >= *(_DWORD *)(v4 + 336)
      || *v10 == 32
      && (unsigned __int64)((unsigned int)v6 + (_DWORD)v10 + v11 - LODWORD(v15[0])) + 8 > *((unsigned int *)v15[0] + 7) )
    {
      goto LABEL_20;
    }
LABEL_6:
    ++v9;
    ++v8;
    if ( v9 >= 3 )
    {
      if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
      {
        NtfsAllocateDiskFullContext((__int64)a1, v6);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225599LL, 219606LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741697, 0, 0, 219606LL);
      }
      SplitFileRecord((int)a1, a2);
      return;
    }
  }
  if ( *v10 == 128 && (*((_QWORD *)v15[0] + 4) || v10[1] < *(_DWORD *)(v4 + 336)) )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (a1[3] & 0x100000) == 0) )
  {
    WPP_SF_qDDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
LABEL_20:
  v12 = *v10;
  if ( *v10 != 144 )
  {
    v13 = *((_BYTE *)v10 + 8);
    if ( !v13 && (*(_DWORD *)(160LL * ((v12 >> 4) - 1) + *(_QWORD *)(v4 + 4632) + 140) & 0x40) == 0 )
    {
      NtfsConvertToNonresident((__int64)a1, a2, (int *)v10, 1, 0LL);
      return;
    }
    if ( v13 == 1 && v12 != 32 )
    {
      MoveAttributeToOwnRecord((int)a1, 0LL, 0LL, v6);
      return;
    }
    goto LABEL_6;
  }
  if ( (a1[1] & 0x8000) != 0 )
  {
    a1[2] |= 0x2000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 219544LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 219544LL);
  }
  WORD1(v15[0]) = 2 * *((unsigned __int8 *)v10 + 9);
  LOWORD(v15[0]) = WORD1(v15[0]);
  v15[1] = (char *)v10 + *((unsigned __int16 *)v10 + 5);
  Scb = (unsigned int)NtfsCreateScb((__int64)a1, a2, 160, v15, 0, 0LL, 0LL);
  NtfsPushIndexRoot((int)a1, Scb);
}
