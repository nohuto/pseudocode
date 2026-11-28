/*
 * XREFs of NtfsSetFsVolumeObjectIdInfo @ 0x1C02574CC
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C0159990 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C0101B6C (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C0102378 (NtfsSetObjectIdInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014A18C (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetFsVolumeObjectIdInfo(_DWORD *a1, __int64 a2, _OWORD *a3)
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
    result = NtfsGetObjectIdInternal((__int64)a1, v7, 0, v13);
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
      v8 = NtfsSetObjectIdInternal((__int64)a1, v7, a2, (__int64)v14, 0);
      if ( v8 >= 0 )
      {
        v12 = *(_DWORD *)(a2 + 4);
        *(_OWORD *)(a2 + 4880) = v14[0];
        if ( (v12 & 0x20000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20000u);
      }
      NtfsCleanupTransaction((__int64)a1, v8, 0);
    }
    return (unsigned int)v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2361618LL);
  return 3221226140LL;
}
