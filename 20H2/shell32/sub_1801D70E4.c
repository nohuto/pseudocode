/*
 * XREFs of sub_1801D70E4 @ 0x1801D70E4
 * Callers:
 *     sub_1801CE200 @ 0x1801CE200 (sub_1801CE200.c)
 *     sub_1801CF850 @ 0x1801CF850 (sub_1801CF850.c)
 *     sub_1801D54E8 @ 0x1801D54E8 (sub_1801D54E8.c)
 *     sub_1801D7618 @ 0x1801D7618 (sub_1801D7618.c)
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall sub_1801D70E4(__int64 a1, HWND a2, int a3)
{
  LPARAM v4; // rbx
  HWND Parent; // rax

  v4 = *(_QWORD *)(a1 + 8LL * a3 + 800);
  Parent = GetParent(a2);
  SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v4);
  return SetWindowLongPtrW(a2, 0, -1LL);
}
