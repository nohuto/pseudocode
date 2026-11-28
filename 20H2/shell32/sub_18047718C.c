/*
 * XREFs of sub_18047718C @ 0x18047718C
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180471874 @ 0x180471874 (sub_180471874.c)
 *     sub_18047235C @ 0x18047235C (sub_18047235C.c)
 *     sub_18047241C @ 0x18047241C (sub_18047241C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18047718C(__int64 a1, WCHAR *a2, const WCHAR *a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  void *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF

  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  if ( a3 )
    sub_18047241C(v10, a3, &pv);
  else
    sub_18047235C(a2, &pv);
  v12 = (_DWORD *)sub_1800B4F38(v11, (void (*)(void))sub_180259690)[1];
  v13 = pv;
  if ( *v12 > 5u && sub_1800483F8((__int64)v12, 0x400000000000LL) )
  {
    LODWORD(pv) = a6;
    v16 = a5;
    v17 = a4;
    v18 = (__int64)v13;
    sub_180471874(
      v14,
      (unsigned __int8 *)dword_18061C9A0,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v15,
      (const WCHAR **)&v18,
      (const WCHAR **)&v17,
      (const WCHAR **)&v16,
      (__int64)&pv);
  }
  if ( v13 )
    CoTaskMemFree(v13);
}
