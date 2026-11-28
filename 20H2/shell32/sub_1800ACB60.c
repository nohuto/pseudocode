/*
 * XREFs of sub_1800ACB60 @ 0x1800ACB60
 * Callers:
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 * Callees:
 *     <none>
 */

HPEN __fastcall sub_1800ACB60(__int64 a1)
{
  COLORREF SysColor; // ebx
  COLORREF v3; // edi
  HPEN result; // rax

  SysColor = GetSysColor(20);
  v3 = GetSysColor(16);
  *(_QWORD *)(a1 + 72) = CreatePen(0, 1, SysColor);
  result = CreatePen(0, 1, v3);
  *(_QWORD *)(a1 + 80) = result;
  return result;
}
