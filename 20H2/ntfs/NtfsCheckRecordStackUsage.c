/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x1C01034D8
 * Callers:
 *     NtfsExtendDataStream @ 0x1C01042D4 (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C017584C (NtfsExtendBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C0151B88 (LfsQueryLogFileInformation.c)
 */

__int64 __fastcall NtfsCheckRecordStackUsage(__int64 a1)
{
  __int64 result; // rax
  char v3; // al
  int v4; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v7[10]; // [rsp+50h] [rbp-9h] BYREF

  HighLimit = 0LL;
  LowLimit = 0LL;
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 274870LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 274870LL);
      }
    }
  }
  return result;
}
