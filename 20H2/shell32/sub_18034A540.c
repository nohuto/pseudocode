/*
 * XREFs of sub_18034A540 @ 0x18034A540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034A540(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_1805F6898, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, *(_QWORD *)(a1 + 16));
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *))(*(_QWORD *)a2 + 72LL))(
             a2,
             L"__COMPAT_LAYER",
             L"ElevateCreateProcess");
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
