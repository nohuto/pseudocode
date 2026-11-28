/*
 * XREFs of sub_1801CA940 @ 0x1801CA940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1DF0 @ 0x1801D1DF0 (sub_1801D1DF0.c)
 */

__int64 __fastcall sub_1801CA940(__int64 a1, _DWORD *a2)
{
  _BYTE pvData[528]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)sub_1801D1DF0(pvData) >= 0 )
    *a2 = 1;
  return 0LL;
}
