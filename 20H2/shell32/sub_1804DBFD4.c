/*
 * XREFs of sub_1804DBFD4 @ 0x1804DBFD4
 * Callers:
 *     sub_1804DB160 @ 0x1804DB160 (sub_1804DB160.c)
 *     sub_1804DB530 @ 0x1804DB530 (sub_1804DB530.c)
 *     sub_1804DB5A0 @ 0x1804DB5A0 (sub_1804DB5A0.c)
 *     sub_1804DB620 @ 0x1804DB620 (sub_1804DB620.c)
 *     sub_1804DB6D0 @ 0x1804DB6D0 (sub_1804DB6D0.c)
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1804DB420 @ 0x1804DB420 (sub_1804DB420.c)
 */

bool __fastcall sub_1804DBFD4(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  v1 = *(_QWORD *)(a1 + 1048);
  v3 = v1 == 0;
  if ( !v1 )
  {
    v4 = sub_1801119B0(0x38uLL);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[5] = 0LL;
      sub_1804DB420((__int64)v4);
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(a1 + 1048) = v5;
    v3 = v5 == 0LL;
  }
  return !v3;
}
