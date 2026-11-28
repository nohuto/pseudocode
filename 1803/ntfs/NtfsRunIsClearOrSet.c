/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C00B5EB8
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B76C8 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01F27BC (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01F2D70 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B6D20 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6EA4 (NtfsAddRecentlyDeallocated.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  int v8; // r10d
  char v9; // r14
  PVOID v10; // r8
  unsigned int v11; // ebx
  ULONG (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // rax
  __int64 v13; // r12
  __int64 v14; // r15
  _QWORD *v15; // rbx
  __int64 v16; // r8
  int v18[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+48h] [rbp-60h]
  ULONG (__stdcall *v20)(PRTL_BITMAP, ULONG, ULONG); // [rsp+50h] [rbp-58h]
  __int64 v21; // [rsp+58h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+10h]
  PVOID Bcb; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+20h]

  v24 = a2;
  v8 = a1;
  v9 = a5;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = 0;
  v12 = RtlFindSetBits;
  if ( a5 )
    v12 = RtlFindClearBits;
  v20 = v12;
  if ( a3 > 8LL * *(_QWORD *)(*(_QWORD *)(a2 + 72) + 40LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 274322LL);
    return 3221225485LL;
  }
  else
  {
    while ( a4 > 0 )
    {
      NtfsMapOrPinPageInBitmap(v8, a2, a3, (int)v18, &BitMapHeader, (__int64)&Bcb, 0);
      v13 = *(_QWORD *)v18;
      v21 = a3 - *(_QWORD *)v18;
      v14 = BitMapHeader.SizeOfBitMap - (a3 - *(_QWORD *)v18);
      v19 = v14;
      if ( v14 > a4 )
        v14 = a4;
      v19 = v14;
      if ( !(unsigned __int8)_guard_dispatch_icall_fptr() )
      {
        v15 = a6;
        if ( a6 )
          *v15 = v13 + (unsigned int)_guard_dispatch_icall_fptr();
        v11 = v9 != 0 ? -1073741779 : -1073741791;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_11;
        v16 = 274371LL;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v16);
        goto LABEL_11;
      }
      if ( (unsigned __int8)NtfsAddRecentlyDeallocated(a1, v24, v13, &BitMapHeader)
        && !(unsigned __int8)_guard_dispatch_icall_fptr() )
      {
        v11 = -1073741267;
        if ( NtfsStatusDebugFlags )
        {
          v16 = 274392LL;
          goto LABEL_19;
        }
LABEL_11:
        v10 = Bcb;
        break;
      }
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      a4 -= v14;
      v26 = a4;
      a3 = v13 + BitMapHeader.SizeOfBitMap;
      LODWORD(a2) = v24;
      v8 = a1;
    }
    if ( v10 )
      CcUnpinData(v10);
    return v11;
  }
}
