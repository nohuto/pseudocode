/*
 * XREFs of sub_1801D96B0 @ 0x1801D96B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D58A0 @ 0x1801D58A0 (sub_1801D58A0.c)
 *     sub_1801D9504 @ 0x1801D9504 (sub_1801D9504.c)
 */

__int64 __fastcall sub_1801D96B0(HWND hWnd, int a2, __int64 a3, __int64 a4)
{
  LONG_PTR v8; // rax

  v8 = sub_1801D9504(hWnd, a2, a4);
  return sub_1801D58A0(v8, hWnd, a2, a3, a4);
}
