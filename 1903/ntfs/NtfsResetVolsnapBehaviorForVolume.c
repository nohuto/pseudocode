/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1C01FE800
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002BC70 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0041E08 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, _IRP *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-58h]
  char v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF
  char v13[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+58h] [rbp-20h] BYREF
  int v15; // [rsp+90h] [rbp+18h]
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0;
  v11 = 0;
  if ( (dword_1C008F250 & 0x8000) != 0 )
  {
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205041LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1205042LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v5);
    }
  }
  else
  {
    NtfsDecodeFileObject(
      a1,
      *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
      (__int64)&v16,
      v14,
      (__int64)v13,
      (__int64)&v12,
      1);
    if ( v12 && (*(_WORD *)(v12 + 104) & 0x200) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
      v6 = v16;
      if ( (*(_DWORD *)(v16 + 4) & 1) != 0 && (v7 = *(_QWORD *)(v16 + 72)) != 0 )
      {
        v11 = 1;
        NtfsAcquireExclusiveScbEx(a1, v7, 0);
        if ( (*(_DWORD *)(v6 + 4) & 0x80u) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x80u);
        v8 = v16;
        if ( (*(_DWORD *)(v16 + 24) & 0x40000) == 0 )
          *(_DWORD *)(v16 + 5500) |= 1u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v10) = *(_DWORD *)(v6 + 4);
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_f02f001c891c34c7fc62140aee23c046_Traceguids,
            v8,
            v10);
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1205099LL);
        v15 = -1073741202;
        v8 = v16;
      }
      if ( v11 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
      NtfsReleaseVcbCheckDelete((PVOID)a1, v8);
      if ( NtfsStatusDebugFlags && v15 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1205113LL);
      v4 = v15;
      NtfsExtendedCompleteRequestInternal(a1, a2, v15, 1u, v15 >= 0);
    }
    else
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205059LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1205060LL;
        goto LABEL_32;
      }
    }
  }
  return v4;
}
