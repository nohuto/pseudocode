/*
 * XREFs of ShellExec_RunDLLA @ 0x1801E1C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ShellExec_RunDLLW @ 0x1801E1CB0 (ShellExec_RunDLLW.c)
 *     sub_18050EE00 @ 0x18050EE00 (sub_18050EE00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExec_RunDLLA(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  sub_1800EB88C(v9);
  if ( (int)sub_18050EE00(v9, a3) >= 0 )
    ShellExec_RunDLLW(a1, a2, v10, a4);
  return sub_1800EB88C(v9);
}
