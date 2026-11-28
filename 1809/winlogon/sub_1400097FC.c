/*
 * XREFs of sub_1400097FC @ 0x1400097FC
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 *     sub_140020990 @ 0x140020990 (sub_140020990.c)
 *     sub_14007726C @ 0x14007726C (sub_14007726C.c)
 *     sub_140077A40 @ 0x140077A40 (sub_140077A40.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1400097FC(void **a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *a1 = 0LL;
  }
}
