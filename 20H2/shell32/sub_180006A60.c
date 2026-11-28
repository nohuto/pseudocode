/*
 * XREFs of sub_180006A60 @ 0x180006A60
 * Callers:
 *     sub_180006824 @ 0x180006824 (sub_180006824.c)
 *     sub_1800069E0 @ 0x1800069E0 (sub_1800069E0.c)
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 *     sub_1802CEE70 @ 0x1802CEE70 (sub_1802CEE70.c)
 *     sub_18050C0B0 @ 0x18050C0B0 (sub_18050C0B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180006A60(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = GdiplusShutdown();
    *a1 = 0LL;
  }
  return result;
}
