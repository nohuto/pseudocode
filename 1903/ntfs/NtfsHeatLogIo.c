/*
 * XREFs of NtfsHeatLogIo @ 0x1C004BACC
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsHeatLogIo(__int64 a1, __int64 a2)
{
  int ActivityIdIrp; // eax
  __int128 *v5; // rdx
  __int128 *ActivityIdThread; // rax
  __int128 v8; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0uLL;
  v9[0] = *(_QWORD *)(a2 + 8);
  v9[1] = 0LL;
  if ( a1 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a1, &v8);
    v5 = &v8;
    if ( ActivityIdIrp < 0 )
      v5 = 0LL;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v5 = &v8;
      v8 = *ActivityIdThread;
    }
    else
    {
      v5 = 0LL;
    }
  }
  return FsRtlHeatLogIo(*(_QWORD *)(a2 + 96) + 8120LL, a1, v9, 0LL, v5);
}
