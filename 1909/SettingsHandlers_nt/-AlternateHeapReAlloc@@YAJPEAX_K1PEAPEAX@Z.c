/*
 * XREFs of ?AlternateHeapReAlloc@@YAJPEAX_K1PEAPEAX@Z @ 0x18022E934
 * Callers:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18022E644 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AlternateHeapReAlloc(void *a1, __int64 a2, size_t a3, void **a4)
{
  void *v5; // rax

  v5 = realloc(a1, a3);
  if ( !v5 )
    return 2147942414LL;
  *a4 = v5;
  return 0LL;
}
