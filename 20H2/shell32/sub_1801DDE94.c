/*
 * XREFs of sub_1801DDE94 @ 0x1801DDE94
 * Callers:
 *     sub_1801DDCF4 @ 0x1801DDCF4 (sub_1801DDCF4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DFA24 @ 0x1801DFA24 (sub_1801DFA24.c)
 */

_QWORD *__fastcall sub_1801DDE94(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // ecx

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806D9EE8;
  v3 = 0;
  if ( qword_1806D9EE8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806DA788) != 0LL )
    v5 = v2(14648958LL, 3LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = 2 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    if ( (v5 & 0xFFFFFF3F) == 2 )
      v3 = 16;
    v6 |= v3;
  }
  *(_DWORD *)a2 = v6;
  if ( (v6 & 0x10) != 0 )
  {
    sub_1801DFA24(&unk_1806DA7B8, 0LL, 0LL);
    v6 = *(_DWORD *)a2;
  }
  *(_DWORD *)a2 = v6 & 0xFFFFFFF7;
  return a2;
}
