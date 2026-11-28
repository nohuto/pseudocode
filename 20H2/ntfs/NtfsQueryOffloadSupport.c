/*
 * XREFs of NtfsQueryOffloadSupport @ 0x1C0049EAC
 * Callers:
 *     NtfsQuerySupportedFeatures @ 0x1C001CB88 (NtfsQuerySupportedFeatures.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsQueryOffloadSupport(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  PVOID PoolWithTag; // rdi
  __int64 v7[2]; // [rsp+50h] [rbp-48h] BYREF
  _DWORD InputBuffer[4]; // [rsp+60h] [rbp-38h] BYREF

  InputBuffer[2] = 0;
  v4 = 3;
  v7[0] = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6646744Eu);
  v7[1] = (__int64)PoolWithTag;
  InputBuffer[1] = 0;
  InputBuffer[0] = 13;
  if ( (int)NtfsDeviceIoControl(
              a2,
              *(_QWORD *)(a1 + 224),
              0x2D1400u,
              InputBuffer,
              0xCu,
              PoolWithTag,
              0x400u,
              (__int64)v7) < 0 )
  {
    v4 = 0;
  }
  else if ( v7[0] == 48 )
  {
    v4 = 1;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v4;
}
