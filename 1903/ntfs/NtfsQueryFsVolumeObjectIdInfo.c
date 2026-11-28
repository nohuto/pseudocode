/*
 * XREFs of NtfsQueryFsVolumeObjectIdInfo @ 0x1C0146C28
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C00C21F0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CB558 (NtfsGetObjectIdExtendedInfo.c)
 */

__int64 __fastcall NtfsQueryFsVolumeObjectIdInfo(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4)
{
  int v8; // eax
  unsigned int ObjectIdExtendedInfo; // ebx
  __int128 *v11; // rsi
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // r8
  _OWORD v15[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( !*(_QWORD *)(a2 + 160) )
  {
    ObjectIdExtendedInfo = -1073741156;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v14 = 2361279LL;
    goto LABEL_13;
  }
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 1) == 0 )
  {
    ObjectIdExtendedInfo = -1073741202;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v14 = 2361324LL;
    goto LABEL_13;
  }
  if ( (v8 & 0x20000) == 0 )
  {
    ObjectIdExtendedInfo = -1073741772;
    if ( !NtfsStatusDebugFlags )
      return ObjectIdExtendedInfo;
    v14 = 2361290LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v14);
    return ObjectIdExtendedInfo;
  }
  v11 = (__int128 *)(a2 + 4880);
  ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, a2, a2 + 4880, &v15[1]);
  if ( !ObjectIdExtendedInfo )
  {
    v12 = *v11;
    a3[1] = v15[1];
    v13 = v15[3];
    *a3 = v12;
    a3[2] = v15[2];
    a3[3] = v13;
    *a4 -= 64;
  }
  return ObjectIdExtendedInfo;
}
