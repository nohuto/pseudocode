/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x1C0128280
 * Callers:
 *     NtfsExtendDataStream @ 0x1C01287B0 (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C0158258 (NtfsExtendBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C0129F54 (LfsQueryLogFileInformation.c)
 */

__int64 __fastcall NtfsCheckRecordStackUsage(__int64 a1)
{
  __int64 result; // rax
  char v3; // al
  int v4; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v7[10]; // [rsp+50h] [rbp-9h] BYREF

  IoGetStackLimits(&LowLimit, &HighLimit);
  result = (__int64)&HighLimit - LowLimit;
  if ( (unsigned __int64)&HighLimit - LowLimit < 0xF00 )
  {
    v4 = 80;
    memset(v7, 0, sizeof(v7));
    result = LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v7, &v4);
    if ( v4 )
    {
      if ( (__int64)(v7[1] - v7[2]) <= 0 || (result = v7[0] >> 2, v7[1] - v7[2] < v7[0] >> 2) )
      {
        v3 = NtfsStatusDebugFlags;
        *(_DWORD *)(a1 + 384) = 7;
        if ( v3 )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 274425LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 274425LL);
      }
    }
  }
  return result;
}
