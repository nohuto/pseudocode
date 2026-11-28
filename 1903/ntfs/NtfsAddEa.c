/*
 * XREFs of NtfsAddEa @ 0x1C00FC4C0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsReplaceFileEas @ 0x1C00FC6A8 (NtfsReplaceFileEas.c)
 *     NtfsBuildEaList @ 0x1C0130FF0 (NtfsBuildEaList.c)
 */

void __fastcall NtfsAddEa(__int64 a1, int a2, __int64 a3, _FILE_FULL_EA_INFORMATION *a4, ULONG EaLength, __int64 a6)
{
  __int64 v10; // r9
  int v11; // ecx
  NTSTATUS v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-38h]
  unsigned int v14; // [rsp+44h] [rbp-34h] BYREF
  ULONG v15; // [rsp+48h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-28h] BYREF
  __int16 v17; // [rsp+54h] [rbp-24h]
  __int16 v18; // [rsp+56h] [rbp-22h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  PVOID P; // [rsp+60h] [rbp-18h]

  v18 = 0;
  v10 = 0LL;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0LL;
  P = 0LL;
  if ( a4 )
  {
    v12 = IoCheckEaBufferValidity(a4, EaLength, &v15);
    if ( v12 < 0 )
    {
      *(_QWORD *)(a6 + 8) = v15;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 671457LL);
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 671457LL);
    }
    LOBYTE(v11) = NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) == 0;
    v13 = NtfsBuildEaList(v11, a2, (unsigned int)&v16, (_DWORD)a4, v11, a6 + 8, (__int64)&v14);
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 671474LL);
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 671474LL);
    }
    v10 = v14;
    if ( (v14 & 4) != 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226620LL, 671485LL);
      NtfsRaiseStatusInternal(a1, -1073740676, 0, 0, 671485LL);
    }
  }
  NtfsReplaceFileEas(a1, a3, &v16, v10);
  if ( P )
    ExFreePoolWithTag(P, 0);
}
