/*
 * XREFs of sub_18027B940 @ 0x18027B940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027B940(__int64 a1, const WCHAR *a2)
{
  HRESULT v4; // ebx
  LPWSTR *v5; // r14
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = (LPWSTR *)(a1 + 600);
    CoTaskMemFree(*(LPVOID *)(a1 + 600));
    v4 = SHStrDupW(a2, v5);
    if ( v4 >= 0 )
    {
      v6 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 264);
      if ( v6 )
      {
        v4 = (**v6)(v6, &stru_1805FDD10, &v8);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, LPWSTR))(*(_QWORD *)v8 + 184LL))(v8, 0LL, *v5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
  return (unsigned int)v4;
}
