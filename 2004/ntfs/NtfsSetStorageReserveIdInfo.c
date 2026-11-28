/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x1C00FE164
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsEffectiveMode @ 0x1C014DE30 (NtfsEffectiveMode.c)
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
      v12 = 4525295LL;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v12);
    }
    return 3221225506LL;
  }
  if ( (unsigned __int8)NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(a4 + 104) & 0x312) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 4525305LL;
      goto LABEL_15;
    }
    return 3221225506LL;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v8 < 4 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v14 = 4525312LL;
LABEL_23:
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
      v14 = 4525332LL;
      goto LABEL_23;
    }
    v13 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v14 = 4525320LL;
      goto LABEL_23;
    }
  }
  return v13;
}
