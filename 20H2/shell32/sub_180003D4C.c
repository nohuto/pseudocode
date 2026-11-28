/*
 * XREFs of sub_180003D4C @ 0x180003D4C
 * Callers:
 *     sub_180003D10 @ 0x180003D10 (sub_180003D10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180224690 @ 0x180224690 (sub_180224690.c)
 */

__int64 __fastcall sub_180003D4C(__int64 a1, int a2, int a3, const WCHAR *a4, _QWORD *a5)
{
  int v7; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r9d
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  if ( a3 != 17760256 && a3 != 18284545 )
  {
    if ( (a2 & a3) != a2 )
      return (unsigned int)-2147023741;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v13);
    v12 = sub_180224690(v10, v13, v9, v11, a3, (__int64)a4, (__int64)a5);
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 40LL))(
         *(_QWORD *)(*a5 + 24LL),
         0LL,
         a4,
         a5[1]);
  if ( v7 < 0 && a3 == 17760256 && a4 && (!StrCmpICW(L"DocObject", a4) || !StrCmpICW(L"BrowseInPlace", a4)) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _QWORD))(**(_QWORD **)(*a5 + 24LL) + 40LL))(
            *(_QWORD *)(*a5 + 24LL),
            a4,
            0LL,
            a5[1]);
LABEL_14:
    v7 = v12;
  }
  if ( v7 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v7;
}
