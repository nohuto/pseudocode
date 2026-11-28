/*
 * XREFs of NtfsRepairWriteResumedEvent @ 0x1C024E154
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C00512D0 (NtfsProcessRepairQueue.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024DD74 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsWriteEtwEvent @ 0x1C0251E18 (NtfsWriteEtwEvent.c)
 */

__int64 NtfsRepairWriteResumedEvent()
{
  int v0; // eax
  _DWORD *v1; // rcx
  __int64 v2; // rdx
  unsigned int v3; // edx
  int *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-168h] BYREF
  int *v12; // [rsp+30h] [rbp-158h] BYREF
  int v13; // [rsp+38h] [rbp-150h]
  _DWORD v14[77]; // [rsp+3Ch] [rbp-14Ch]

  v0 = 0;
  v1 = NtfsRepairBlockedEventVerbCount;
  v2 = 3LL;
  do
  {
    v0 += *v1++;
    --v2;
  }
  while ( v2 );
  v3 = 1;
  v11 = v0;
  v4 = (int *)&unk_1C009574C;
  v5 = 17LL;
  do
  {
    v6 = v3++;
    v6 *= 2LL;
    v14[2 * v6] = 0;
    (&v12)[v6] = v4++;
    v14[2 * v6 - 1] = 4;
    --v5;
  }
  while ( v5 );
  v7 = 2LL * v3;
  v14[2 * v7] = 0;
  (&v12)[v7] = &v11;
  v14[2 * v7 - 1] = 4;
  v14[0] = 0;
  v12 = &NtfsRepairBlockedEventCount;
  v13 = 4;
  v8 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_RESUMED, v3 + 1, (PEVENT_DATA_DESCRIPTOR)&v12);
  v9 = v8;
  if ( NtfsStatusDebugFlags
    && v8 != 294
    && v8
    && v8 - 298 > 1
    && v8 < 0xFFFFFFED
    && v8 != -1073741608
    && v8 != -1073741802
    && v8 + 2147483643 > 1
    && v8 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 3029109LL);
  }
  return v9;
}
