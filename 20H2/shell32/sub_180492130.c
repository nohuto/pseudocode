/*
 * XREFs of sub_180492130 @ 0x180492130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180492130(__int64 a1)
{
  _DWORD *v1; // rax
  int i; // ebx
  __int64 v4; // rax

  v1 = *(_DWORD **)(a1 + 88);
  if ( v1 )
    LODWORD(v1) = *v1;
  for ( i = (_DWORD)v1 - 1; i >= 0; --i )
  {
    v4 = sub_1800A6310(*(_QWORD *)(a1 + 88), i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
