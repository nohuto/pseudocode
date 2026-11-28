/*
 * XREFs of sub_1801D9660 @ 0x1801D9660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D5164 @ 0x1801D5164 (sub_1801D5164.c)
 *     sub_1801D9504 @ 0x1801D9504 (sub_1801D9504.c)
 */

__int64 __fastcall sub_1801D9660(HWND a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // r9

  sub_1801D9504(a1, a2, a4);
  return sub_1801D5164(v7, a1, a2, v8, a4);
}
