/*
 * XREFs of __GSHandlerCheck @ 0x180059514
 * Callers:
 *     <none>
 * Callees:
 *     __GSHandlerCheckCommon @ 0x180059534 (__GSHandlerCheckCommon.c)
 */

__int64 __fastcall _GSHandlerCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _GSHandlerCheckCommon(a2, a4, *(_QWORD *)(a4 + 56));
  return 1LL;
}
