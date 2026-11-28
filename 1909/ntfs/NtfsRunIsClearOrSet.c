/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C00BEF98
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00BEE00 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C022415C (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0224740 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00BF1BC (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  int v8; // r10d
  char v9; // r14
  PVOID v10; // r8
  unsigned int v11; // ebx
  BOOLEAN (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // r13
  ULONG (__stdcall *v13)(PRTL_BITMAP, ULONG, ULONG); // rax
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // r15
  _QWORD *v17; // rbx
  __int64 v18; // r8
  int v20[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v21; // [rsp+48h] [rbp-60h]
  ULONG (__stdcall *v22)(PRTL_BITMAP, ULONG, ULONG); // [rsp+50h] [rbp-58h]
  __int64 v23; // [rsp+58h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+10h]
  PVOID Bcb; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+20h]

  v26 = a2;
  v8 = a1;
  v9 = a5;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = 0;
  v12 = RtlAreBitsClear;
  if ( a5 )
    v12 = RtlAreBitsSet;
  v13 = RtlFindSetBits;
  if ( a5 )
    v13 = RtlFindClearBits;
  v22 = v13;
  if ( a3 > 8LL * *(_QWORD *)(*(_QWORD *)(a2 + 72) + 40LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 274511LL);
    return 3221225485LL;
  }
  else
  {
    while ( a4 > 0 )
    {
      NtfsMapOrPinPageInBitmap(v8, a2, a3, (int)v20, &BitMapHeader, (__int64)&Bcb, 0);
      v14 = *(_QWORD *)v20;
      v15 = a3 - *(_QWORD *)v20;
      v23 = v15;
      v16 = BitMapHeader.SizeOfBitMap - v15;
      v21 = v16;
      if ( v16 > a4 )
        v16 = a4;
      v21 = v16;
      if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v12)(
              &BitMapHeader,
              (unsigned int)v15,
              (unsigned int)v16) )
      {
        v17 = a6;
        if ( a6 )
          *v17 = v14
               + ((unsigned int (__fastcall *)(_RTL_BITMAP *, __int64, _QWORD))v22)(
                   &BitMapHeader,
                   1LL,
                   (unsigned int)v15);
        v11 = v9 != 0 ? -1073741779 : -1073741791;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 274560LL;
          goto LABEL_22;
        }
LABEL_13:
        v10 = Bcb;
        break;
      }
      if ( (unsigned __int8)NtfsAddRecentlyDeallocated(a1, v26, v14, &BitMapHeader)
        && !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v12)(
              &BitMapHeader,
              (unsigned int)v15,
              (unsigned int)v16) )
      {
        v11 = -1073741267;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 274581LL;
LABEL_22:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v18);
        }
        goto LABEL_13;
      }
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      a4 -= v16;
      v28 = a4;
      a3 = v14 + BitMapHeader.SizeOfBitMap;
      LODWORD(a2) = v26;
      v8 = a1;
    }
    if ( v10 )
      CcUnpinData(v10);
    return v11;
  }
}
