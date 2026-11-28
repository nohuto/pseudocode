/*
 * XREFs of sub_1804CB4A0 @ 0x1804CB4A0
 * Callers:
 *     sub_1804CB530 @ 0x1804CB530 (sub_1804CB530.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1804CB4A0(__int64 a1)
{
  __int64 v2; // rcx
  _UNKNOWN **result; // rax

  *(_QWORD *)a1 = off_1805CD470;
  *(_QWORD *)(a1 + 24) = off_1805CD498;
  *(_QWORD *)(a1 + 32) = off_1805CD4C0;
  *(_QWORD *)(a1 + 40) = off_1805CD4E0;
  *(_QWORD *)(a1 + 48) = off_1805CD518;
  v2 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *(int *)(a1 + 72) >= 0 )
    OleUninitialize();
  result = &off_1805AB8A0;
  *(_QWORD *)a1 = &off_1805AB8A0;
  return result;
}
