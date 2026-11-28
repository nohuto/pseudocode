/*
 * XREFs of sub_1802B3440 @ 0x1802B3440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B3440(__int64 a1, WCHAR *a2, unsigned int a3)
{
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 336LL))(*(_QWORD *)(a1 + 24)) )
    LoadStringW(hInstance, 0x245Cu, a2, a3);
  else
    (*(void (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)(a1 + 24) + 168LL))(*(_QWORD *)(a1 + 24), a2, a3);
  return 0LL;
}
