/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C01F9D84
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01ECA98 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ecx
  unsigned int v6; // edi
  __int64 v7; // r8
  _DWORD *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // eax
  _DWORD *v13; // rdi
  size_t Size; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+58h] [rbp-40h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h] BYREF
  __int64 v18; // [rsp+68h] [rbp-30h] BYREF
  _QWORD v19[5]; // [rsp+70h] [rbp-28h] BYREF
  char v20; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+18h]
  void *Src; // [rsp+B8h] [rbp+20h] BYREF

  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v17, v19, (__int64)&v18, (__int64)&v16, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v16 || (*(_WORD *)(v16 + 104) & 0x200) == 0 )
  {
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1217832LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1217833LL;
    goto LABEL_57;
  }
  v5 = *(_DWORD *)(v17 + 4);
  if ( (v5 & 0x8000021) != 1 )
  {
    if ( (v5 & 0x20) != 0 )
    {
      v6 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1217848LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1217849LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    if ( (v5 & 0x8000000) != 0 || (v5 & 1) == 0 )
    {
      v6 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1217860LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1217861LL;
      goto LABEL_57;
    }
  }
  v8 = *(_DWORD **)(a2 + 24);
  if ( !v8 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217873LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1217874LL;
    goto LABEL_57;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x10 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217883LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1217884LL;
    goto LABEL_57;
  }
  v10 = *(_DWORD *)(v4 + 8);
  if ( v10 < 0x20 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217893LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1217894LL;
    goto LABEL_57;
  }
  v11 = v8[1];
  if ( v11 > v9 || v11 < 0x10 || *v8 != 32 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217908LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1217909LL;
    goto LABEL_57;
  }
  if ( v11 >= v9 )
    v11 = *(_DWORD *)(v4 + 16);
  v12 = NtfsCallQueryTieringRegionIoctl(
          *(_QWORD *)(a1 + 96),
          v11,
          v10,
          v8[2],
          v8[3],
          (__int64)(v8 + 4),
          (unsigned int **)&Src,
          &v20,
          &Size);
  v21 = v12;
  v13 = *(_DWORD **)(a2 + 24);
  if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147483643 )
  {
    memmove(*(void **)(a2 + 24), Src, Size);
    *v13 = 64;
  }
  *(_QWORD *)(a2 + 56) = Size;
  if ( Src )
  {
    if ( v20 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
    else
      ExFreePoolWithTag(Src, 0);
  }
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(a1, v21, 1217990LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v21, 1u, (v21 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(0LL, v21, 1217991LL);
  return v21;
}
