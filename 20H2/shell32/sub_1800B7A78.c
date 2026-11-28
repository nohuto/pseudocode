/*
 * XREFs of sub_1800B7A78 @ 0x1800B7A78
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 *     sub_1800624F8 @ 0x1800624F8 (sub_1800624F8.c)
 *     sub_1801C3FF4 @ 0x1801C3FF4 (sub_1801C3FF4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800B7A78(_TP_TIMER **a1, _BYTE *a2, __int64 a3)
{
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    pftDueTime = (_FILETIME)(-10000 * a3);
    SetThreadpoolTimer(v3, &pftDueTime, 0, (unsigned int)a3 >> 2);
    *a2 = 1;
  }
}
