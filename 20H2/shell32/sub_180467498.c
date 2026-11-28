/*
 * XREFs of sub_180467498 @ 0x180467498
 * Callers:
 *     sub_180468570 @ 0x180468570 (sub_180468570.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_18046B214 @ 0x18046B214 (sub_18046B214.c)
 */

_UNKNOWN **__fastcall sub_180467498(unsigned int *a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  result = &off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    v7 = a1[2];
    result = (_UNKNOWN **)sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x49u, (__int64)&unk_180645C90, a1[1]);
  }
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, qword_1806DA348);
    if ( (_BYTE)result )
      return (_UNKNOWN **)sub_18046B214(v5, *a1, a1[1], a1[2], v7);
  }
  return result;
}
