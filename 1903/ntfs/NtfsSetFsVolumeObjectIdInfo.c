/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C0257B0C
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C01584E0 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CB3F4 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00CBC00 (NtfsSetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  signed int v8; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // eax
  _OWORD v13[4]; // [rsp+30h] [rbp-B8h] BYREF
  _OWORD v14[4]; // [rsp+70h] [rbp-78h] BYREF

  memset(v14, 0, sizeof(v14));
  if ( *(_QWORD *)(a2 + 160) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL);
    result = NtfsGetObjectIdInternal(a1, v7, 0, v13);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result != -1073741072 && (_DWORD)result != -1073741772 )
        return result;
      v8 = 0;
    }
    else
    {
      v8 = NtfsDeleteObjectIdInternal(a1, v7, a2, 1);
      if ( v8 < 0 )
        return (unsigned int)v8;
      *(_QWORD *)(a2 + 4880) = 0LL;
      *(_QWORD *)(a2 + 4888) = 0LL;
      if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFDFFFF);
    }
    if ( v8 >= 0 )
    {
      v9 = a3[1];
      v14[0] = *a3;
      v10 = a3[2];
      v14[1] = v9;
      v11 = a3[3];
      v14[2] = v10;
      v14[3] = v11;
      v8 = NtfsSetObjectIdInternal(a1, v7, a2, v14, 0);
      if ( v8 >= 0 )
      {
        v12 = *(_DWORD *)(a2 + 4);
        *(_OWORD *)(a2 + 4880) = v14[0];
        if ( (v12 & 0x20000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20000u);
      }
      NtfsCleanupTransaction(a1, v8, 0);
    }
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2361618LL);
  return 3221226140LL;
}
