/*
 * XREFs of sub_18009DC44 @ 0x18009DC44
 * Callers:
 *     sub_18009D9B0 @ 0x18009D9B0 (sub_18009D9B0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18009DC44(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  *a1 = 0LL;
  v2 = sub_1801119B0(16LL, &unk_1806D9678);
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    v4 = qword_1806D67F0;
    *(_OWORD *)v2 = 0LL;
    *(_DWORD *)(v2 + 12) = 1;
    *(_QWORD *)v2 = &off_180594860;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *v3 = &off_180594838;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
