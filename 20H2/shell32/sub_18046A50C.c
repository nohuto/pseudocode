/*
 * XREFs of sub_18046A50C @ 0x18046A50C
 * Callers:
 *     sub_18031086C @ 0x18031086C (sub_18031086C.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C368C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18046A50C(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v4; // esi
  char *v5; // rax
  char *v6; // rbx

  v2 = a2;
  *(_DWORD *)(a1 + 8) = a2;
  sub_1800687A0(*(LPVOID *)a1);
  v4 = v2;
  v5 = (char *)sub_180112360(saturated_mul(v2, 0xCuLL));
  v6 = v5;
  if ( v5 )
    `vector constructor iterator'(v5, 12LL, v4, (void (__fastcall *)(char *))sub_1800DD910);
  else
    v6 = 0LL;
  *(_QWORD *)a1 = v6;
}
