/*
 * XREFs of sub_1803B92F4 @ 0x1803B92F4
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_0 @ 0x1803B9390 (--_G__ExceptionPtr@@QEAAPEAXI@Z_0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1803BA0E0 @ 0x1803BA0E0 (sub_1803BA0E0.c)
 */

LSTATUS __fastcall sub_1803B92F4(_QWORD *a1)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  *a1 = &off_1805C0650;
  sub_1800444F8(a1 + 19);
  result = sub_1803BA0E0(a1[2]);
  v3 = (HKEY)a1[18];
  if ( v3 )
    return RegCloseKey(v3);
  return result;
}
