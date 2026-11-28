/*
 * XREFs of unknown_libname_607 @ 0x1801221A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _o___std_exception_destroy @ 0x1801128EE (_o___std_exception_destroy.c)
 */

// Microsoft VisualC v14 64bit runtime
_QWORD *__fastcall unknown_libname_607(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805A6AE8;
  o___std_exception_destroy();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
