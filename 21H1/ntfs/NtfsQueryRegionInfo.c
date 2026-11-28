/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C021F58C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C021286C (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // r8
  _DWORD *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // r9
  _DWORD *v15; // rdi
  int v16; // edi
  unsigned int v17; // ebx
  size_t Size; // [rsp+60h] [rbp-48h] BYREF
  __int64 v20; // [rsp+68h] [rbp-40h] BYREF
  __int64 v21; // [rsp+70h] [rbp-38h] BYREF
  __int64 v22; // [rsp+78h] [rbp-30h] BYREF
  _QWORD v23[5]; // [rsp+80h] [rbp-28h] BYREF
  char v24; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp+18h]
  void *Src; // [rsp+C8h] [rbp+20h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v24 = 0;
  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v23, (__int64)&v22, (__int64)&v20, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v20 || (*(_WORD *)(v20 + 104) & 0x200) == 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1218137LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218138LL;
    goto LABEL_71;
  }
  v6 = *(_DWORD *)(v21 + 4);
  if ( (v6 & 0x8000021) != 1 )
  {
    if ( (v6 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1218153LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1218154LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    if ( (v6 & 0x8000000) != 0 || (v6 & 1) == 0 )
    {
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1218165LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 1218166LL;
      goto LABEL_71;
    }
  }
  v9 = *(_DWORD **)(a2 + 24);
  if ( !v9 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218178LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218179LL;
    goto LABEL_71;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1218188LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218189LL;
    goto LABEL_71;
  }
  v11 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v11 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1218198LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218199LL;
    goto LABEL_71;
  }
  v12 = v9[1];
  if ( v12 > v10 || v12 < 0x10 || *v9 != 32 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218213LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1218214LL;
    goto LABEL_71;
  }
  if ( v12 >= v10 )
    v12 = *(_DWORD *)(v4 + 16);
  v13 = NtfsCallQueryTieringRegionIoctl(
          a1,
          *(_QWORD *)(a1 + 96),
          v12,
          v11,
          v9[2],
          v9[3],
          (__int64)(v9 + 4),
          (unsigned int **)&Src,
          &v24,
          &Size);
  v25 = v13;
  v15 = *(_DWORD **)(a2 + 24);
  if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
  {
    memmove(*(void **)(a2 + 24), Src, Size);
    *v15 = 64;
  }
  *(_QWORD *)(a2 + 56) = Size;
  if ( Src )
  {
    if ( v24 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
    else
      ExFreePoolWithTag(Src, 0);
  }
  v16 = v25;
  if ( NtfsStatusDebugFlags
    && v25 != 294
    && v25
    && v25 - 298 > 1
    && v25 < 0xFFFFFFED
    && v25 != -1073741608
    && v25 != -1073741802
    && v25 + 2147483643 > 1
    && v25 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v25, 1218296LL);
  }
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v16, v14, v16 >= 0);
  v17 = v25;
  if ( NtfsStatusDebugFlags
    && v25 != 294
    && v25
    && v25 - 298 > 1
    && v25 < 0xFFFFFFED
    && v25 != -1073741608
    && v25 != -1073741802
    && v25 + 2147483643 > 1
    && v25 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v25, 1218297LL);
  }
  return v17;
}
