/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x1C00B3274
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  unsigned int v8; // ecx
  _DWORD *v9; // rax
  int v10; // edx
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // r8

  v5 = a3;
  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4525296LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v12);
    }
    return 3221225506LL;
  }
  if ( (unsigned __int8)NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(a4 + 104) & 0x312) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4525306LL;
      goto LABEL_14;
    }
    return 3221225506LL;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v8 < 4 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v14 = 4525313LL;
LABEL_22:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    }
  }
  else
  {
    v9 = *(_DWORD **)(a2 + 24);
    if ( *v9 <= 0xFu )
    {
      if ( v8 < 8 )
      {
        v10 = 0;
        return NtfsChangeStorageReserveId(a1, a2, v5, a4, *v9, v10);
      }
      v10 = v9[1];
      if ( (v10 & 0xFFFFFFF0) == 0 )
        return NtfsChangeStorageReserveId(a1, a2, v5, a4, *v9, v10);
      v13 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        return v13;
      v14 = 4525333LL;
      goto LABEL_22;
    }
    v13 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v14 = 4525321LL;
      goto LABEL_22;
    }
  }
  return v13;
}
