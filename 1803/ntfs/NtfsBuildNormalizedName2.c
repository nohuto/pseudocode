/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x1C011DD20
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x1C011DCC0 (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00DAE7C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _UNICODE_STRING *a5,
        _BYTE *a6)
{
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r14
  __int16 v11; // dx
  unsigned int v12; // ebx
  __int64 v13; // r8
  int v14; // eax
  char v16; // [rsp+40h] [rbp-98h]
  char v17; // [rsp+42h] [rbp-96h]
  char v18; // [rsp+43h] [rbp-95h]
  char v19[4]; // [rsp+44h] [rbp-94h] BYREF
  int v20; // [rsp+48h] [rbp-90h]
  __int16 v21; // [rsp+4Ch] [rbp-8Ch]
  int v22; // [rsp+50h] [rbp-88h] BYREF
  __int64 v23; // [rsp+58h] [rbp-80h]
  int v24; // [rsp+64h] [rbp-74h]
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 v26; // [rsp+70h] [rbp-68h]
  PVOID v27; // [rsp+80h] [rbp-58h] BYREF
  signed __int64 v28; // [rsp+88h] [rbp-50h]
  __int64 v29; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+F0h] [rbp+18h]

  v30 = a3;
  v29 = a2;
  v26 = *(_QWORD *)(a1 + 64);
  v8 = v26;
  v18 = 0;
  v17 = 0;
  v9 = 0LL;
  v23 = 0LL;
  Bcb = 0LL;
  v16 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v8 + 2152)) )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v18 = 1;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    v12 = -1073741202;
LABEL_36:
    v20 = v12;
    goto LABEL_37;
  }
  if ( !a4 && (v29 & 0xFFFFFFFFFFF0LL) == 0 && (v29 & 0xFFFFFFFFFFFFLL) != 5 )
  {
    v12 = -1073741275;
    goto LABEL_36;
  }
  v28 = (unsigned __int64)(unsigned int)v29 << *(_BYTE *)(v8 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
  v17 = 1;
  if ( v28 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL) || WORD2(v29) )
  {
    v12 = -1073741809;
    goto LABEL_36;
  }
  NtfsQueryMftRecord(a1, v8, (int)&v29);
  if ( (v24 & 3) != 3 || HIWORD(v29) && v21 != HIWORD(v29) )
    goto LABEL_31;
  if ( !a4 && (v24 & 4) != 0 )
  {
    v12 = -1073741275;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_25:
      v20 = -1073741275;
      v9 = v23;
      goto LABEL_37;
    }
    v13 = 4334663LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v13);
    goto LABEL_25;
  }
  HIWORD(v29) = v21;
  v10 = NtfsCreateFcb(a1, v8, 0LL, v29, 38, &v22);
  v23 = v10;
  if ( (v22 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 4334699LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 4334699LL);
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
  v17 = 0;
  NtfsAcquireFcbWithPaging(a1, v10, 0LL, 4);
  v16 = 1;
  ExAcquirePushLockSharedEx(v8 + 640, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
  ExReleasePushLockEx(v8 + 640, 0LL);
  NtfsPinMftRecord(a1, v8, &v29, 1, &Bcb, &v27, 0LL);
  v9 = v23;
  if ( (*(_DWORD *)(v23 + 4) & 1) != 0
    || (v11 = *((_WORD *)v27 + 11), (v11 & 1) == 0)
    || *((_QWORD *)v27 + 4)
    || HIWORD(v29) && *((_WORD *)v27 + 8) != HIWORD(v29) )
  {
LABEL_31:
    v12 = -1073741533;
    v20 = -1073741533;
    goto LABEL_37;
  }
  if ( !a4 && (v11 & 4) != 0 )
  {
    v12 = -1073741275;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v13 = 4334748LL;
    goto LABEL_24;
  }
  v12 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v23, a5, a6, 1, v30);
  v20 = v12;
LABEL_37:
  if ( v9 && v16 )
  {
    v14 = *(_DWORD *)(v9 + 8);
    if ( (!v14 || v14 == 6) && !*(_WORD *)(v9 + 12) )
    {
      NtfsReleaseFcbWithPaging(a1, v9);
      v16 = 0;
    }
    if ( v16 && ((*(_BYTE *)(v9 + 4) & 1) != 0 || (v22 & 1) == 0) && !*(_DWORD *)(v9 + 24) )
      NtfsTeardownStructures(a1, v9, 0LL, 1u, v19);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v17 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
  if ( v18 )
    ExReleaseResourceLite((PERESOURCE)(v8 + 2152));
  return v12;
}
