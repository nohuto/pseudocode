/*
 * XREFs of sub_1801D9070 @ 0x1801D9070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CE200 @ 0x1801CE200 (sub_1801CE200.c)
 *     sub_1801D9504 @ 0x1801D9504 (sub_1801D9504.c)
 */

__int64 __fastcall sub_1801D9070(HWND a1, __int64 a2, __int16 a3, __int64 a4)
{
  int v6; // esi
  __int64 v8; // rax

  v6 = a2;
  v8 = sub_1801D9504(a1, a2, a4);
  return sub_1801CE200(v8, a1, v6, a3, a4);
}
