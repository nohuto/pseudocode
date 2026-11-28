/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C0131E04
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EF998 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v6; // eax
  unsigned int ObjectIdExtendedInfo; // ebx
  _OWORD *v9; // rbp
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // r8
  _OWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2361288LL;
    goto LABEL_13;
  }
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2361333LL;
    goto LABEL_13;
  }
  if ( (v6 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v12 = 2361299LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v12);
    return ObjectIdExtendedInfo;
  }
  v9 = (_OWORD *)(a2 + 4864);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, a2, a2 + 4864, v13);
  if ( !ObjectIdExtendedInfo )
  {
    v10 = v13[1];
    *a3 = *v9;
    a3[1] = v13[0];
    v11 = v13[2];
    a3[2] = v10;
    a3[3] = v11;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
