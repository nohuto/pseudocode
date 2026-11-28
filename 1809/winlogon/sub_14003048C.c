/*
 * XREFs of sub_14003048C @ 0x14003048C
 * Callers:
 *     sub_140019C80 @ 0x140019C80 (sub_140019C80.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall sub_14003048C(__int64 a1))(int, int, int, int, __int64)
{
  __int64 (__fastcall *v1)(); // r8
  __int64 (__fastcall *v2)(); // rax
  __int64 (__fastcall *v4)(); // rax
  bool v5; // zf
  __int64 (__fastcall *v6)(); // rax
  __int64 (__fastcall *v7)(int, int, int, int, __int64); // rcx
  __int64 (__fastcall *result)(int, int, int, int, __int64); // rax

  v1 = sub_140031D50;
  v2 = sub_140031D50;
  if ( *(_QWORD *)a1 )
    v2 = *(__int64 (__fastcall **)())a1;
  qword_1400AA300 = (__int64)v2;
  if ( *(_QWORD *)(a1 + 8) )
    qword_1400AA308 = *(_QWORD *)(a1 + 8);
  else
    qword_1400AA300 = (__int64)sub_140031D50;
  v4 = sub_140031D50;
  if ( *(_QWORD *)(a1 + 16) )
    v4 = *(__int64 (__fastcall **)())(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24) == 0LL;
  qword_1400AA310 = (__int64)v4;
  v6 = sub_140031D90;
  if ( !v5 )
    v6 = *(__int64 (__fastcall **)())(a1 + 24);
  v7 = sub_140031D70;
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  qword_1400AA318 = (__int64)v6;
  result = sub_140031D70;
  if ( !v5 )
    result = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 32);
  v5 = *(_QWORD *)(a1 + 40) == 0LL;
  qword_1400AA320 = (__int64)result;
  if ( !v5 )
    v1 = *(__int64 (__fastcall **)())(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  qword_1400AA328 = (__int64)v1;
  if ( !v5 )
    v7 = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 48);
  qword_1400AA330 = (__int64)v7;
  return result;
}
