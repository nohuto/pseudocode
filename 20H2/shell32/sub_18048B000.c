/*
 * XREFs of sub_18048B000 @ 0x18048B000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_18048B000(__int64 a1, int a2, int a3, WCHAR *a4)
{
  if ( a2 == 54 || a2 == 101 )
    return LoadStringW(hInstance, 0x8954u, a4, a3);
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80));
}
