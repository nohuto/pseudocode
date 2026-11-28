/*
 * XREFs of sub_180476E7C @ 0x180476E7C
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18047171C @ 0x18047171C (sub_18047171C.c)
 *     sub_18047235C @ 0x18047235C (sub_18047235C.c)
 *     sub_18047241C @ 0x18047241C (sub_18047241C.c)
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_180476E7C(__int64 a1, WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  _DWORD *v11; // rdi
  void *v12; // rbx
  __int64 v13; // r9
  __int64 v14; // [rsp+50h] [rbp-49h] BYREF
  __int64 v15; // [rsp+58h] [rbp-41h] BYREF
  __int64 v16; // [rsp+60h] [rbp-39h] BYREF
  __int64 v17; // [rsp+68h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-29h] BYREF
  __int64 v19; // [rsp+78h] [rbp-21h] BYREF
  __int64 v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  __int64 v22; // [rsp+90h] [rbp-9h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1h]
  __int64 v24; // [rsp+A0h] [rbp+7h]
  const WCHAR *v25; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+B0h] [rbp+17h]
  __int64 v27; // [rsp+B8h] [rbp+1Fh]

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  pv = 0LL;
  sub_1800B14A0((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  sub_1800B14A0((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  sub_1800B14A0((__int64)&v25);
  v26 = -1LL;
  v27 = -1LL;
  if ( (int)sub_1804741FC(a2, &v25, &v22, &v19) < 0 )
  {
    sub_180058D2C(&pv, 0LL);
    sub_18047235C(a2, &pv);
  }
  else
  {
    sub_180058D2C(&pv, 0LL);
    sub_18047241C(v8, v25, &pv);
  }
  v10 = sub_1800B4F38(v9, (void (*)(void))sub_180259690);
  v11 = (_DWORD *)v10[1];
  v12 = pv;
  if ( *v11 > 5u && sub_1800483F8(v10[1], 0x400000000000LL) )
  {
    LODWORD(v14) = a4;
    v15 = v19;
    v16 = v22;
    pv = PathFindFileNameW(a3);
    v17 = (__int64)v12;
    sub_18047171C(
      (__int64)v11,
      (unsigned __int8 *)dword_18061C911,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v13,
      (const WCHAR **)&v17,
      (const WCHAR **)&pv,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      (__int64)&v14);
  }
  if ( v12 )
    CoTaskMemFree(v12);
  sub_1800B14A0((__int64)&v19);
  sub_1800B14A0((__int64)&v22);
  sub_1800B14A0((__int64)&v25);
}
