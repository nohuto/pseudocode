/*
 * XREFs of sub_180068758 @ 0x180068758
 * Callers:
 *     sub_1801119A4 @ 0x1801119A4 (sub_1801119A4.c)
 *     sub_180127C30 @ 0x180127C30 (sub_180127C30.c)
 *     sub_180127E30 @ 0x180127E30 (sub_180127E30.c)
 *     sub_18012802C @ 0x18012802C (sub_18012802C.c)
 *     sub_180128228 @ 0x180128228 (sub_180128228.c)
 *     sub_1801283F8 @ 0x1801283F8 (sub_1801283F8.c)
 *     sub_1801285EC @ 0x1801285EC (sub_1801285EC.c)
 *     sub_1801287E0 @ 0x1801287E0 (sub_1801287E0.c)
 *     sub_1801289A8 @ 0x1801289A8 (sub_1801289A8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180068758(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}
