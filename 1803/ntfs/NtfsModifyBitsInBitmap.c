/*
 * XREFs of NtfsModifyBitsInBitmap @ 0x1C01A0FA8
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxx @ 0x1C003C004 (WPP_SF_qqxx.c)
 *     WPP_SF_qqxxDD @ 0x1C003C06C (WPP_SF_qqxxDD.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B6D20 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C00B8460 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00BB4E0 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 */

void __fastcall NtfsModifyBitsInBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  PVOID v10; // rcx
  __int64 *v11; // r15
  int v12; // r12d
  __int64 v13; // [rsp+38h] [rbp-90h]
  __int64 v14; // [rsp+40h] [rbp-88h]
  __int64 v15; // [rsp+78h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-48h] BYREF
  int v17[2]; // [rsp+88h] [rbp-40h] BYREF
  __int64 v18; // [rsp+90h] [rbp-38h]
  __int64 *v19; // [rsp+98h] [rbp-30h]
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-28h] BYREF

  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v14) = a6;
    LODWORD(v13) = a5;
    WPP_SF_qqxxDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v10 = Bcb;
  }
  v18 = a3;
  while ( a3 < a4 )
  {
    if ( v10 )
    {
      CcUnpinData(v10);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v17, &BitMapHeader, (__int64)&Bcb, 1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
        a1,
        &BitMapHeader,
        *(_QWORD *)v17,
        a3,
        v13,
        v14);
    }
    LODWORD(v15) = a3 - v17[0];
    HIDWORD(v15) = 0x8000 - (a3 - v17[0]);
    if ( HIDWORD(v15) > (unsigned int)(a4 - a3) )
      HIDWORD(v15) = a4 - a3;
    if ( a6 )
    {
      v11 = &v15;
      v19 = &v15;
      v12 = 8;
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a2 + 72),
      Bcb,
      a5,
      &v15,
      8,
      a6,
      v11,
      v12,
      *(__int64 *)v17 >> 3,
      0,
      0,
      BitMapHeader.SizeOfBitMap >> 3);
    if ( a5 == 21 )
      NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, (unsigned int)v15, HIDWORD(v15));
    else
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, (unsigned int)v15, HIDWORD(v15));
    a3 = *(_QWORD *)v17 + BitMapHeader.SizeOfBitMap;
    v18 = a3;
    v10 = Bcb;
  }
  if ( v10 )
    CcUnpinData(v10);
}
