/*
 * XREFs of sub_18046B030 @ 0x18046B030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1803E6394 @ 0x1803E6394 (sub_1803E6394.c)
 */

__int64 __fastcall sub_18046B030(__int64 a1, __int64 a2)
{
  _UNKNOWN **v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx

  v4 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1803E6394(*((_QWORD *)off_1806D3008 + 2), 0x60u, (__int64)&unk_180645C90, a2);
    v4 = (_UNKNOWN **)off_1806D3008;
  }
  if ( !*(_BYTE *)(a1 + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( v4 != &off_1806D3008 && (*((_BYTE *)v4 + 28) & 2) != 0 )
      sub_1801D9B68((__int64)v4[2], 0x61u, (__int64)&unk_180645C90, v5);
    return (unsigned int)v5;
  }
  sub_1800B6DA8((_QWORD *)(a1 + 80), a2);
  if ( *(_QWORD *)(a1 + 80) )
    v6 = a1 + 16;
  else
    v6 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72), v6);
  if ( v5 < 0 )
  {
    v4 = (_UNKNOWN **)off_1806D3008;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
