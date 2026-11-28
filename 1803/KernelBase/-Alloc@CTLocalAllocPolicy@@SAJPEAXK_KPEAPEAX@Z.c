/*
 * XREFs of ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002763C
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800040E4 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18000F6EC (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000F790 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18000F960 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000FB00 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 * Callees:
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 */

__int64 __fastcall CTLocalAllocPolicy::Alloc(void *a1, __int64 a2, SIZE_T a3, void **a4)
{
  HLOCAL v5; // rax

  v5 = LocalAlloc(0x40u, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
