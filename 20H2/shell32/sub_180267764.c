/*
 * XREFs of sub_180267764 @ 0x180267764
 * Callers:
 *     sub_1802666E0 @ 0x1802666E0 (sub_1802666E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180267764(IUnknown *a1, _WORD *a2)
{
  HRESULT v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &stru_1805FEE90, &stru_1805F58E8, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, void *, void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           &unk_1805FED98,
           &unk_1805FEDA8,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64))(*(_QWORD *)v5 + 96LL))(v5, a2, 2084LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
