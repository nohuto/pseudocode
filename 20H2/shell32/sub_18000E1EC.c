/*
 * XREFs of sub_18000E1EC @ 0x18000E1EC
 * Callers:
 *     sub_18000E1C0 @ 0x18000E1C0 (sub_18000E1C0.c)
 *     sub_1802F7230 @ 0x1802F7230 (sub_1802F7230.c)
 *     sub_1803460B0 @ 0x1803460B0 (sub_1803460B0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000E1EC(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, void **),
        void *a2,
        const QITAB *a3,
        const IID *a4,
        void **ppv)
{
  __int64 (__fastcall **v9)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v10)(_QWORD, void *, __int64 *); // rbx
  HRESULT v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 )
  {
    v9 = (__int64 (__fastcall **)(_QWORD, void *, __int64 *))*a1;
    v13 = 0LL;
    v10 = *v9;
    sub_18001D3AC(&v13);
    v11 = v10(a1, &unk_1805F88B0, &v13);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, const IID *, void **))(*(_QWORD *)v13 + 32LL))(v13, a4, ppv);
      if ( v11 == -2147467262 )
      {
        v11 = QISearch(a2, a3, a4, ppv);
        if ( v11 == -2147467262 )
          v11 = (**a1)(a1, a4, ppv);
      }
    }
    sub_18001D3AC(&v13);
  }
  else
  {
    return (unsigned int)QISearch(a2, a3, a4, ppv);
  }
  return (unsigned int)v11;
}
