/*
 * XREFs of sub_18035BAA4 @ 0x18035BAA4
 * Callers:
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 * Callees:
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035BAA4(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = CoCreateInstance(&stru_180601BF0, 0LL, 1u, &stru_1805F9708, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_1800779BC(*(LPCITEMIDLIST *)(a1 + 88), v4, (int)&stru_1805F6608, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL, v8, 0LL);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v7)(v7, &stru_1805F4A18, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
