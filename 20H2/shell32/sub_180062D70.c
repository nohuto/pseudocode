/*
 * XREFs of sub_180062D70 @ 0x180062D70
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_1802EE1FB @ 0x1802EE1FB (sub_1802EE1FB.c)
 *     sub_1802F002F @ 0x1802F002F (sub_1802F002F.c)
 *     unknown_libname_306 @ 0x18032191A (unknown_libname_306.c)
 *     sub_180347766 @ 0x180347766 (sub_180347766.c)
 *     sub_180351158 @ 0x180351158 (sub_180351158.c)
 *     sub_18038F28A @ 0x18038F28A (sub_18038F28A.c)
 *     sub_1803E7DD4 @ 0x1803E7DD4 (sub_1803E7DD4.c)
 *     sub_180447D09 @ 0x180447D09 (sub_180447D09.c)
 *     sub_180486C04 @ 0x180486C04 (sub_180486C04.c)
 *     sub_180486C1C @ 0x180486C1C (sub_180486C1C.c)
 *     sub_180486D7F @ 0x180486D7F (sub_180486D7F.c)
 *     sub_1804DBA6F @ 0x1804DBA6F (sub_1804DBA6F.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_180062D70(void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
