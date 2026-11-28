/*
 * XREFs of sub_1803DD940 @ 0x1803DD940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803DA738 @ 0x1803DA738 (sub_1803DA738.c)
 */

__int64 __fastcall sub_1803DD940(__int64 a1, int a2, int a3, _QWORD *a4)
{
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return sub_1803DA738(a4, &v5, &v6);
}
