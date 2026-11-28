/*
 * XREFs of sub_18047892C @ 0x18047892C
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180471874 @ 0x180471874 (sub_180471874.c)
 *     sub_18047235C @ 0x18047235C (sub_18047235C.c)
 *     sub_18047241C @ 0x18047241C (sub_18047241C.c)
 *     sub_1804741FC @ 0x1804741FC (sub_1804741FC.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_18047892C(__int64 a1, WCHAR *a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  void *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // [rsp+40h] [rbp-29h] BYREF
  __int64 v13; // [rsp+48h] [rbp-21h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h] BYREF
  __int64 v17; // [rsp+68h] [rbp-1h]
  __int64 v18; // [rsp+70h] [rbp+7h]
  __int64 v19; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  const WCHAR *v22; // [rsp+90h] [rbp+27h] BYREF
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  __int64 v24; // [rsp+A0h] [rbp+37h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  pv = 0LL;
  sub_1800B14A0((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  sub_1800B14A0((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  sub_1800B14A0((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  if ( (int)sub_1804741FC(a2, &v22, &v19, &v16) < 0 )
  {
    sub_180058D2C(&pv, 0LL);
    sub_18047235C(a2, &pv);
  }
  else
  {
    sub_180058D2C(&pv, 0LL);
    sub_18047241C(v6, v22, &pv);
  }
  v8 = (_DWORD *)sub_1800B4F38(v7, (void (*)(void))sub_180259690)[1];
  v9 = pv;
  if ( *v8 > 5u && sub_1800483F8((__int64)v8, 0x200000000000LL) )
  {
    LODWORD(pv) = a3;
    v12 = v16;
    v13 = v19;
    v14 = (__int64)v9;
    sub_180471874(
      v10,
      (unsigned __int8 *)dword_18061C95E,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v11,
      (const WCHAR **)&v14,
      (const WCHAR **)&v13,
      (const WCHAR **)&v12,
      (__int64)&pv);
  }
  if ( v9 )
    CoTaskMemFree(v9);
  sub_1800B14A0((__int64)&v16);
  sub_1800B14A0((__int64)&v19);
  sub_1800B14A0((__int64)&v22);
}
