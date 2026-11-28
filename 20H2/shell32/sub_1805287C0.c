/*
 * XREFs of sub_1805287C0 @ 0x1805287C0
 * Callers:
 *     sub_180527E30 @ 0x180527E30 (sub_180527E30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_1805287C0(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rcx
  int v6; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120);
  if ( !v5 )
    return 1LL;
  v6 = (**v5)(v5, &stru_1805F62C0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 120LL))(
           v8,
           0LL,
           &unk_18064E220,
           &v7);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 32) )
        v6 = sub_18052F34C(&v7);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 56LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
