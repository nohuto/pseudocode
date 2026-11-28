/*
 * XREFs of sub_1802CED38 @ 0x1802CED38
 * Callers:
 *     unknown_libname_617 @ 0x18013B4EA (unknown_libname_617.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1802CED38(__int64 a1)
{
  *(_QWORD *)a1 = &off_18058A810;
  return LocalFree(*(HLOCAL *)(a1 + 16));
}
