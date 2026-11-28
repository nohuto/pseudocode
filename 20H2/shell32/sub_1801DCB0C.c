/*
 * XREFs of sub_1801DCB0C @ 0x1801DCB0C
 * Callers:
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1801EF624 @ 0x1801EF624 (sub_1801EF624.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB80C @ 0x1801BB80C (sub_1801BB80C.c)
 *     sub_1801DE0A0 @ 0x1801DE0A0 (sub_1801DE0A0.c)
 */

_DWORD *__fastcall sub_1801DCB0C(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  _WORD *v7; // r9

  memset(a1, 0, 0x68uLL);
  *a1 = *(_DWORD *)(a2 + 4);
  *((_WORD *)a1 + 2) = *(_WORD *)(a2 + 56);
  *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int8)sub_1801DE0A0(0LL, 0LL, a1 + 26) )
    *((_QWORD *)a1 + 2) = a1 + 26;
  v6 = *(_QWORD *)(a2 + 136);
  *((_QWORD *)a1 + 3) = *(_QWORD *)(a2 + 120);
  if ( (unsigned __int8)sub_1801DE0A0(v6, a1 + 8, a1 + 42) )
    *((_QWORD *)a1 + 5) = a1 + 42;
  v7 = *(_WORD **)(a2 + 16);
  if ( v7 && *v7 )
  {
    sub_1801BB80C((_BYTE *)a1 + 296, 96LL);
    *((_QWORD *)a1 + 6) = a1 + 74;
  }
  *((_WORD *)a1 + 28) = *(_WORD *)(a3 + 24);
  *((_QWORD *)a1 + 8) = *(_QWORD *)(a3 + 8);
  if ( qword_1806D9EC0 )
    *((_QWORD *)a1 + 9) = qword_1806D9EC0();
  if ( (unsigned __int8)sub_1801DE0A0(*(_QWORD *)a3, a1 + 20, a1 + 58) )
    *((_QWORD *)a1 + 11) = a1 + 58;
  *((_QWORD *)a1 + 12) = *(_QWORD *)(a3 + 16);
  return a1;
}
