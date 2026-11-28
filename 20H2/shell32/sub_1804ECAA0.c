/*
 * XREFs of sub_1804ECAA0 @ 0x1804ECAA0
 * Callers:
 *     sub_1804ECF30 @ 0x1804ECF30 (sub_1804ECF30.c)
 * Callees:
 *     sub_18007CE54 @ 0x18007CE54 (sub_18007CE54.c)
 */

__int64 __fastcall sub_1804ECAA0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = sub_18007CE54(a2);
  if ( v2 )
    return sub_1804ED51C(v2);
  else
    return 2147500037LL;
}
