/*
 * XREFs of ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003AC18
 * Callers:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800237B4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180023990 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800243D0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18004B964 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006AF7C (-SetSize@ShStrA@@QEAAJK@Z.c)
 * Callees:
 *     LocalAlloc @ 0x180026DC0 (LocalAlloc.c)
 */

__int64 __fastcall CTLocalAllocPolicy::Alloc(void *a1, __int64 a2, SIZE_T a3, void **a4)
{
  HLOCAL v5; // rax

  v5 = LocalAlloc(0x40u, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
