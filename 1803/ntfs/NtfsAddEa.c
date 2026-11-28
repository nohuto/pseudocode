/*
 * XREFs of NtfsAddEa @ 0x1C00E867C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildEaList @ 0x1C00B2688 (NtfsBuildEaList.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 */

void __fastcall NtfsAddEa(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _FILE_FULL_EA_INFORMATION *a4,
        ULONG EaLength,
        __int64 a6)
{
  __int64 v10; // rcx
  NTSTATUS v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+44h] [rbp-34h] BYREF
  ULONG v14; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+50h] [rbp-28h] BYREF
  __int16 v16; // [rsp+54h] [rbp-24h]
  __int64 v17; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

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
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 670897LL);
      NtfsRaiseStatusInternal(a1, v11, 0, 0, 670897LL);
    }
    LOBYTE(v10) = NtfsEffectiveMode(*(_QWORD *)(a1 + 72)) == 0;
    v12 = NtfsBuildEaList(v10, a2, (__int64)&v15, (__int64)a4, v10, (_QWORD *)(a6 + 8), &v13);
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 670914LL);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 670914LL);
    }
    if ( (v13 & 4) != 0 && (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 670925LL);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 670925LL);
    }
  }
  NtfsReplaceFileEas(a1, a3, &v15);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
