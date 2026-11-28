/*
 * XREFs of sub_1802EEE20 @ 0x1802EEE20
 * Callers:
 *     sub_180131CC0 @ 0x180131CC0 (sub_180131CC0.c)
 * Callees:
 *     sub_180026660 @ 0x180026660 (sub_180026660.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EEE20(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi

  v2 = sub_180026660(a1);
  v3 = *(_QWORD *)(a1 + 304);
  v4 = v2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 16LL))(*(_QWORD *)(a1 + 304));
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  return v4;
}
