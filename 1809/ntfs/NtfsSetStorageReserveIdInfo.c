/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x1C012ACEC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsChangeStorageReserveId @ 0x1C012AD5C (NtfsChangeStorageReserveId.c)
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(int a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r10d
  unsigned int v6; // ecx
  _DWORD *v7; // rax
  int v8; // edx
  unsigned int v10; // ebx
  __int64 v11; // r8

  v4 = a2;
  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 4525073LL;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v6 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v6 < 4 )
  {
    v10 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 4525080LL;
    goto LABEL_16;
  }
  v7 = *(_DWORD **)(a2 + 24);
  if ( *v7 > 0xFu )
  {
    v10 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4525088LL;
      goto LABEL_16;
    }
  }
  else
  {
    if ( v6 < 8 )
    {
      LOBYTE(v8) = 0;
      return NtfsChangeStorageReserveId(a1, v4, a3, a4, *v7, v8);
    }
    v8 = v7[1];
    if ( (v8 & 0xFFFFFFFC) == 0 )
      return NtfsChangeStorageReserveId(a1, v4, a3, a4, *v7, v8);
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4525098LL;
      goto LABEL_16;
    }
  }
  return v10;
}
