/*
 * XREFs of sub_1801E56C8 @ 0x1801E56C8
 * Callers:
 *     sub_1801EB280 @ 0x1801EB280 (sub_1801EB280.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801DFF60 @ 0x1801DFF60 (sub_1801DFF60.c)
 */

__int64 *__fastcall sub_1801E56C8(__int64 *a1, __int64 a2, int (__fastcall ***a3)(_QWORD, _DWORD *, __int64 *))
{
  __int64 *v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    sub_1801DFF60(a2, a3);
    a1 = v4;
    *v4 = a2 + 40;
  }
  else
  {
    *a1 = (__int64)a3;
  }
  sub_180021C14(a1);
  return v4;
}
