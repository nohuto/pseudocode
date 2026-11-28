/*
 * XREFs of sub_1800074C8 @ 0x1800074C8
 * Callers:
 *     sub_180005658 @ 0x180005658 (sub_180005658.c)
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 *     sub_18002EF8C @ 0x18002EF8C (sub_18002EF8C.c)
 *     sub_18010CA90 @ 0x18010CA90 (sub_18010CA90.c)
 *     sub_18025C3B4 @ 0x18025C3B4 (sub_18025C3B4.c)
 *     sub_180289B98 @ 0x180289B98 (sub_180289B98.c)
 *     sub_1802F645C @ 0x1802F645C (sub_1802F645C.c)
 *     sub_180443494 @ 0x180443494 (sub_180443494.c)
 *     sub_18047BCEC @ 0x18047BCEC (sub_18047BCEC.c)
 *     sub_1804FBF50 @ 0x1804FBF50 (sub_1804FBF50.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800074C8(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F6618,
         &stru_1805F6628,
         &v8);
  if ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(v8, &pidl) >= 0 && pidl )
    {
      v5 = SHCreateItemFromIDList(pidl, a2, a3);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
