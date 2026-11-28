/*
 * XREFs of sub_18031B67C @ 0x18031B67C
 * Callers:
 *     sub_18031A9CC @ 0x18031A9CC (sub_18031A9CC.c)
 *     sub_18031B010 @ 0x18031B010 (sub_18031B010.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

__int64 __fastcall sub_18031B67C(_QWORD *a1)
{
  void *v2; // rcx
  HWND v3; // rcx

  v2 = (void *)a1[6];
  if ( v2 )
  {
    DeleteObject(v2);
    a1[6] = 0LL;
  }
  sub_1800444F8(a1 + 12);
  v3 = (HWND)a1[8];
  if ( v3 )
  {
    DestroyWindow(v3);
    a1[8] = 0LL;
  }
  return 0LL;
}
