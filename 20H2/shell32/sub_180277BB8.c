/*
 * XREFs of sub_180277BB8 @ 0x180277BB8
 * Callers:
 *     sub_180277C18 @ 0x180277C18 (sub_180277C18.c)
 *     sub_1802785A8 @ 0x1802785A8 (sub_1802785A8.c)
 * Callees:
 *     sub_180006180 @ 0x180006180 (sub_180006180.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180277BB8(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 1112);
  if ( *(_QWORD *)(a1 + 1112) )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_1805F38E8, a2);
  result = sub_180006180(0LL, *(LPCITEMIDLIST *)(a1 + 24), 0LL, (void **)(a1 + 1112));
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v2)(*v2, &stru_1805F38E8, a2);
  return result;
}
