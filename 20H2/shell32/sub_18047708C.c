/*
 * XREFs of sub_18047708C @ 0x18047708C
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180471994 @ 0x180471994 (sub_180471994.c)
 *     sub_18047235C @ 0x18047235C (sub_18047235C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18047708C(__int64 a1, WCHAR *a2, char a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-18h] BYREF

  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  sub_18047235C(a2, &pv);
  v7 = (_DWORD *)sub_1800B4F38(v6, (void (*)(void))sub_180259690)[1];
  v8 = pv;
  if ( *v7 > 5u && sub_1800483F8((__int64)v7, 0x400000000000LL) )
  {
    pv = (LPVOID)0x2000000;
    LOBYTE(v11) = a3;
    v12 = (__int64)v8;
    sub_180471994(
      v9,
      (unsigned __int8 *)dword_18061C9E2,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      (const WCHAR **)&v12,
      (__int64)&v11,
      (__int64)&pv);
  }
  if ( v8 )
    CoTaskMemFree(v8);
}
