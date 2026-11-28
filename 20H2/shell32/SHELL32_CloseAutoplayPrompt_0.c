/*
 * XREFs of SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC
 * Callers:
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1800FAC60 @ 0x1800FAC60 (sub_1800FAC60.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x1802A9D80 (SHELL32_CloseAutoplayPrompt.c)
 *     sub_180454F08 @ 0x180454F08 (sub_180454F08.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FC844 @ 0x1800FC844 (sub_1800FC844.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A0050 @ 0x1802A0050 (sub_1802A0050.c)
 *     sub_18043BFA4 @ 0x18043BFA4 (sub_18043BFA4.c)
 *     sub_18043C0E0 @ 0x18043C0E0 (sub_18043C0E0.c)
 */

void __fastcall SHELL32_CloseAutoplayPrompt_0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9640);
  if ( (int)sub_1800FC844(&qword_1806D71E0, a1, &v3) >= 0 )
  {
    if ( (int)sub_18043BFA4(v3, &v4) >= 0 )
    {
      v2 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    sub_1802A0050(v3);
    sub_18043C0E0(&qword_1806D71E0, a1);
  }
  LeaveCriticalSection(&stru_1806D9640);
}
