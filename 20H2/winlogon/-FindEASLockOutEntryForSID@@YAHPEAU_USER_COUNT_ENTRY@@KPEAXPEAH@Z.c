/*
 * XREFs of ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400912DC
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x140091454 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140092030 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x140091080 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

__int64 __fastcall FindEASLockOutEntryForSID(void **a1, int a2, void *a3, int *a4)
{
  int v4; // esi
  int v5; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // eax

  v4 = 0;
  v5 = a2 - 1;
  *a4 = 0;
  if ( a1 && a2 && v5 >= 0 )
  {
    do
    {
      v9 = (v5 + v4) / 2;
      *a4 = v9;
      v10 = CompareSIDs(a3, a1[2 * v9 + 1]);
      if ( !v10 )
        return 1LL;
      v11 = *a4;
      if ( v10 >= 0 )
        v4 = v11 + 1;
      else
        v5 = v11 - 1;
    }
    while ( v4 <= v5 );
    if ( v10 > 0 )
      *a4 = v11 + 1;
  }
  return 0LL;
}
