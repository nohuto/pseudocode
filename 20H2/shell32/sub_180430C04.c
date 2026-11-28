/*
 * XREFs of sub_180430C04 @ 0x180430C04
 * Callers:
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430C04(__int64 a1, __int64 a2, PWSTR *a3)
{
  void *v4; // r8
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = &unk_180611DD0;
  if ( (*(_DWORD *)(a1 + 1000) & 0x2000000) == 0 )
    v4 = &unk_180611E00;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         v4,
         &propvar,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
