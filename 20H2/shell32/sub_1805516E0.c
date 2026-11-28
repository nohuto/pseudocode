/*
 * XREFs of sub_1805516E0 @ 0x1805516E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805423B0 @ 0x1805423B0 (sub_1805423B0.c)
 *     sub_18054C690 @ 0x18054C690 (sub_18054C690.c)
 */

HWND __fastcall sub_1805516E0(__int64 a1, int a2)
{
  HWND result; // rax

  result = (HWND)sub_1805423B0(a1 - 376);
  if ( *(_QWORD *)(a1 - 136) && a2 && (*(_BYTE *)(a1 + 120) & 2) != 0 )
    return sub_18054C690(a1);
  return result;
}
