/*
 * XREFs of NtfsGetStorageAtomicityMode @ 0x1C01E30E0
 * Callers:
 *     NtfsQueryFileRegionsAlignment @ 0x1C01F8F04 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0200A7C (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsGetStorageAtomicityMode(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 96);
  v7 = 0LL;
  v8 = 0LL;
  if ( (*(_DWORD *)(v2 + 24) & 0x40000) != 0 )
  {
    v5 = *(_QWORD *)(v2 + 9488);
    if ( *(_DWORD *)(v5 + 40) )
    {
      v6 = 0;
    }
    else
    {
      v6 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v2 + 224), 0x2D281Cu, 0, 0LL, 0, &v7, 0x10u, 0LL);
      if ( v6 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 811585LL);
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v2 + 9488) + 40LL), SHIDWORD(v8));
      }
      v5 = *(_QWORD *)(v2 + 9488);
    }
    *a2 = *(_DWORD *)(v5 + 40);
    return (unsigned int)v6;
  }
  else
  {
    result = 0LL;
    *a2 = 1;
  }
  return result;
}
