/*
 * XREFs of NtfsAddEa @ 0x1C00F3CD0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C012D308 (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  int v6; // edi
  KPROCESSOR_MODE v10; // al
  NTSTATUS v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+44h] [rbp-34h] BYREF
  ULONG v14; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+50h] [rbp-28h] BYREF
  __int16 v16; // [rsp+54h] [rbp-24h]
  __int64 v17; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

  v6 = (int)a4;
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v11 = IoCheckEaBufferValidity(a4, EaLength, &v14);
    if ( v11 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v14;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 671535LL);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 671535LL);
    }
    v10 = NtfsEffectiveMode(*(_QWORD *)(a1 + 72));
    v12 = NtfsBuildEaList(a1, a2, (unsigned int)&v15, v6, v10 == 0, a6 + 8, (__int64)&v13);
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 671552LL);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 671552LL);
    }
    if ( (v13 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 671563LL);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 671563LL);
    }
  }
  NtfsReplaceFileEas(a1);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
