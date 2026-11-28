/*
 * XREFs of sub_18053A2F8 @ 0x18053A2F8
 * Callers:
 *     sub_18054DE40 @ 0x18054DE40 (sub_18054DE40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053A2F8(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) || SHCoCreateInstance_0(0LL, &stru_1805F9810, 0LL, &stru_1805F4028, (void **)(a1 + 24)) >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
  return *v1;
}
