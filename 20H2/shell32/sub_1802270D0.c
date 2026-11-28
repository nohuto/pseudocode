/*
 * XREFs of sub_1802270D0 @ 0x1802270D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180224C7C @ 0x180224C7C (sub_180224C7C.c)
 */

__int64 __fastcall sub_1802270D0(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return sub_180227090(a1, a2, a3, a4);
  v5 = a4;
  return sub_180224C7C(a1 - 8, a2, (__int64)a3, &v5);
}
