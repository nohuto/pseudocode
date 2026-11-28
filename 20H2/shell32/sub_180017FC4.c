/*
 * XREFs of sub_180017FC4 @ 0x180017FC4
 * Callers:
 *     sub_180017DD8 @ 0x180017DD8 (sub_180017DD8.c)
 *     sub_18004A800 @ 0x18004A800 (sub_18004A800.c)
 *     sub_1800CC3D0 @ 0x1800CC3D0 (sub_1800CC3D0.c)
 *     sub_1800F400C @ 0x1800F400C (sub_1800F400C.c)
 *     sub_18024F7AC @ 0x18024F7AC (sub_18024F7AC.c)
 *     sub_18027DE98 @ 0x18027DE98 (sub_18027DE98.c)
 *     sub_1803C21EC @ 0x1803C21EC (sub_1803C21EC.c)
 *     sub_1803D18C0 @ 0x1803D18C0 (sub_1803D18C0.c)
 *     sub_1804A06CC @ 0x1804A06CC (sub_1804A06CC.c)
 *     sub_1804A22E8 @ 0x1804A22E8 (sub_1804A22E8.c)
 *     sub_1804A2678 @ 0x1804A2678 (sub_1804A2678.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

__int64 __fastcall sub_180017FC4(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_1800A7830(v3);
    *a1 = 0LL;
    result = sub_1800B0EB0(0LL);
    *a1 = 0LL;
  }
  return result;
}
