/*
 * XREFs of sub_180336020 @ 0x180336020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011690 @ 0x180011690 (sub_180011690.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_180336020(HWND a1, unsigned int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  LRESULT v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_180011690(v13, a6);
  v10 = sub_180330F7C(v13[0], a1, a2, a3, a4, v12);
  sub_1800E2310(v13);
  return v10;
}
