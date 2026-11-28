/*
 * XREFs of sub_180003610 @ 0x180003610
 * Callers:
 *     sub_180003570 @ 0x180003570 (sub_180003570.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180003610(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp-28h]
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v4; // [rsp+50h] [rbp-18h] BYREF
  int v5; // [rsp+54h] [rbp-14h] BYREF

  v4 = 0;
  if ( (int)sub_180031084(a1, 0LL, &pv) >= 0 )
  {
    if ( (int)sub_1800779BC((LPCITEMIDLIST)pv) >= 0 )
    {
      v5 = 4;
      (*(void (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v2 + 48LL))(
        v2,
        0LL,
        6LL,
        L"DefaultDropEffect",
        &v4,
        &v5);
      (*(void (__fastcall **)())(*(_QWORD *)v2 + 16LL))();
    }
    CoTaskMemFree(pv);
  }
  return v4;
}
