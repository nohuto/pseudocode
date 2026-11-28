/*
 * XREFs of NtfsSetDesiredStorageClassInfo @ 0x1C0045FDC
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSetDesiredStorageClass @ 0x1C002A638 (NtfsSetDesiredStorageClass.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClassInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v3 = *(_QWORD *)(a2 + 24);
  LOBYTE(v7) = *(_BYTE *)v3;
  HIDWORD(v7) = *(_DWORD *)(v3 + 4);
  v4 = NtfsSetDesiredStorageClass(a1, a3, (__int64)&v7);
  v5 = v4;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 4456521LL);
  return v5;
}
