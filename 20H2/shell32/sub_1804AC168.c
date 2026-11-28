/*
 * XREFs of sub_1804AC168 @ 0x1804AC168
 * Callers:
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 *     sub_1804AC304 @ 0x1804AC304 (sub_1804AC304.c)
 * Callees:
 *     sub_180007330 @ 0x180007330 (sub_180007330.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803927DC @ 0x1803927DC (sub_1803927DC.c)
 *     sub_1804AA9AC @ 0x1804AA9AC (sub_1804AA9AC.c)
 */

__int64 __fastcall sub_1804AC168(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = sub_1804AA9AC(a2, (__int64)&stru_1805F4710, &v8, (__int64)a4);
  if ( v6 >= 0 )
  {
    v6 = sub_180007330(v8, (__int64)&stru_180607BF8, (PWSTR *)&v10);
    if ( v6 >= 0 )
    {
      v6 = sub_180007330(v8, (__int64)&unk_180647E28, (PWSTR *)&pv);
      if ( v6 >= 0 )
      {
        v6 = sub_1803927DC((const WCHAR *)v10, (int)pv, a3, a4);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
