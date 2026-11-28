/*
 * XREFs of sub_1801D8DA0 @ 0x1801D8DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1801D4B68 @ 0x1801D4B68 (sub_1801D4B68.c)
 *     sub_1801D9504 @ 0x1801D9504 (sub_1801D9504.c)
 */

__int64 (__fastcall *__fastcall sub_1801D8DA0(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64, __int64)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rax

  v4 = a4;
  v5 = a3;
  v6 = a1;
  if ( a2 == 17 )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))(dword_1806DA7B0 == 0);
  if ( a2 == 22 )
  {
    v8 = sub_1801D9504(a1, 22LL, a4);
    v7 = 0LL;
    if ( v8 )
      sub_1801D4B68(v8, 0, 1);
  }
  else
  {
    if ( a2 == 130 )
    {
      sub_1800A41B8(a1, (__int64)sub_1801D8DA0, 0LL);
      a4 = v4;
      a3 = v5;
      a2 = 130;
      a1 = v6;
    }
    return sub_1800C5678(a1, a2, a3, a4);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v7;
}
