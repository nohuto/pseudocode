/*
 * XREFs of sub_1802F2CA0 @ 0x1802F2CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F3170 @ 0x1802F3170 (sub_1802F3170.c)
 */

__int64 __fastcall sub_1802F2CA0(__int64 a1, __int64 a2, PWSTR *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  HRESULT v7; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_1802F3170(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 )
      v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, PWSTR *))(*(_QWORD *)v6 + 176LL))(
             v6,
             &propvar,
             *(unsigned int *)(a1 + 140),
             a3);
    else
      v7 = PropVariantToStringAlloc(&propvar, a3);
    v5 = v7;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
