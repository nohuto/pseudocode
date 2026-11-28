/*
 * XREFs of sub_18026051C @ 0x18026051C
 * Callers:
 *     sub_18025F8D0 @ 0x18025F8D0 (sub_18025F8D0.c)
 *     sub_1804A8C50 @ 0x1804A8C50 (sub_1804A8C50.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026051C(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  void *v9; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  v6 = SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const wchar_t *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           0LL,
           L"::{863aa9fd-42df-457b-8e4d-0de1b8015c60}",
           0LL,
           &pv,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = sub_18008C0D4(pidl, (const ITEMIDLIST *)pv, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
