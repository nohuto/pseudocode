/*
 * XREFs of NtfsQueryOffloadSupport @ 0x1C0047278
 * Callers:
 *     NtfsQuerySupportedFeatures @ 0x1C002380C (NtfsQuerySupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C015F5E4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsQueryOffloadSupport(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  PVOID PoolWithTag; // rdi
  _QWORD v7[2]; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v8[4]; // [rsp+60h] [rbp-38h] BYREF

  v8[2] = 0;
  v4 = 3;
  v7[0] = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  v7[1] = PoolWithTag;
  v8[1] = 0;
  v8[0] = 13;
  if ( (int)NtfsDeviceIoControl(a2, *(_QWORD *)(a1 + 224), 2954240LL, 0LL, v8, 12, PoolWithTag, 1024, v7) < 0 )
  {
    v4 = 0;
  }
  else if ( v7[0] == 48LL )
  {
    v4 = 1;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v4;
}
