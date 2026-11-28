/*
 * XREFs of sub_1804AB5F0 @ 0x1804AB5F0
 * Callers:
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 * Callees:
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180346530 @ 0x180346530 (sub_180346530.c)
 */

__int64 __fastcall sub_1804AB5F0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = sub_180346530(0LL, (__int64)&stru_1805F3260, &v11);
  if ( v8 >= 0 )
  {
    v8 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 96), a2, (LPITEMIDLIST *)&pv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v11 + 32LL))(v11, pv);
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a3, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
