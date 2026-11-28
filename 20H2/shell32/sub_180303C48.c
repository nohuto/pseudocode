/*
 * XREFs of sub_180303C48 @ 0x180303C48
 * Callers:
 *     sub_180302FF0 @ 0x180302FF0 (sub_180302FF0.c)
 *     sub_18030B1B8 @ 0x18030B1B8 (sub_18030B1B8.c)
 *     sub_18031736C @ 0x18031736C (sub_18031736C.c)
 *     sub_1803173E0 @ 0x1803173E0 (sub_1803173E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030A5DC @ 0x18030A5DC (sub_18030A5DC.c)
 */

__int64 __fastcall sub_180303C48(__int64 a1, float a2)
{
  int v4; // xmm1_4
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+24h] [rbp-3Ch]
  int v8; // [rsp+2Ch] [rbp-34h]
  int v9; // [rsp+30h] [rbp-30h]
  _DWORD v10[5]; // [rsp+34h] [rbp-2Ch]

  sub_18030A5DC();
  v4 = *(_DWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 20);
  v10[0] = -1;
  *(_QWORD *)&v10[1] = sub_1803196B0;
  v7 = LODWORD(a2);
  v8 = v4;
  v6 = 40;
  *(_QWORD *)&v10[3] = a1;
  result = CreateAction(&v6);
  *(_QWORD *)a1 = result;
  return result;
}
