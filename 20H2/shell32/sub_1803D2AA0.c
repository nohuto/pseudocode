/*
 * XREFs of sub_1803D2AA0 @ 0x1803D2AA0
 * Callers:
 *     sub_1801353F0 @ 0x1801353F0 (sub_1801353F0.c)
 *     sub_180135400 @ 0x180135400 (sub_180135400.c)
 *     sub_180135410 @ 0x180135410 (sub_180135410.c)
 *     sub_180135420 @ 0x180135420 (sub_180135420.c)
 *     sub_180135430 @ 0x180135430 (sub_180135430.c)
 *     sub_180135440 @ 0x180135440 (sub_180135440.c)
 *     sub_180135450 @ 0x180135450 (sub_180135450.c)
 *     sub_1803D18C0 @ 0x1803D18C0 (sub_1803D18C0.c)
 *     sub_1803D74BC @ 0x1803D74BC (sub_1803D74BC.c)
 *     sub_1803D89A0 @ 0x1803D89A0 (sub_1803D89A0.c)
 * Callees:
 *     sub_1803D1994 @ 0x1803D1994 (sub_1803D1994.c)
 */

__int64 __fastcall sub_1803D2AA0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 72));
  if ( !v1 && a1 )
    sub_1803D1994((_QWORD *)a1, 1);
  return v1;
}
