/*
 * XREFs of sub_180107418 @ 0x180107418
 * Callers:
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1801073C0 @ 0x1801073C0 (sub_1801073C0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180107418(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 272);
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      SendMessageW(*(HWND *)(a1 + 208), 0x30u, 0LL, 0LL);
      v2 = *(void **)(a1 + 272);
    }
    result = DeleteObject(v2);
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  return result;
}
