/*
 * XREFs of sub_1804B8460 @ 0x1804B8460
 * Callers:
 *     sub_1804B81F0 @ 0x1804B81F0 (sub_1804B81F0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18008317C @ 0x18008317C (sub_18008317C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804B7F48 @ 0x1804B7F48 (sub_1804B7F48.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_1804B8460(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, const IID *, __int64 *); // rdi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  int (__fastcall *v14)(__int64 *, __int64, LPCWSTR *); // rbx
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // [rsp+30h] [rbp-19h] BYREF
  __int64 v20; // [rsp+38h] [rbp-11h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  __int64 v22; // [rsp+48h] [rbp-1h] BYREF
  __int64 v23; // [rsp+50h] [rbp+7h]
  __int64 v24; // [rsp+58h] [rbp+Fh]
  __int64 v25; // [rsp+60h] [rbp+17h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+70h] [rbp+27h]
  __int64 v28; // [rsp+78h] [rbp+2Fh]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v5 = *a2;
  if ( a3 == 40988 )
  {
    v21 = 0LL;
    sub_18001DEC0((__int64 *)&v21);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(v5 + 24))(
           a2,
           0LL,
           &unk_1805F6618,
           &stru_1805F6628,
           &v21) >= 0 )
    {
      v25 = 0LL;
      if ( (int)sub_1804B7F48(&v21, &v25) >= 0 )
      {
        v20 = 0LL;
        v6 = v25;
        v7 = *(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v25 + 32LL);
        sub_18001DEC0(&v20);
        if ( v7(v6, 0LL, &stru_1805F46A0, &v20) >= 0 )
        {
          v8 = v20;
          v9 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 40LL);
          sub_1800B14A0((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          if ( v9(v8, 0LL, &v22) >= 0 )
          {
            v11 = (_DWORD *)sub_1800487A4(v10, sub_1800C6820)[1];
            if ( *v11 > 5u )
            {
              if ( sub_1800483F8((__int64)v11, 0x400000000000LL) )
              {
                v19 = v22;
                sub_18008317C(
                  v12,
                  (unsigned __int8 *)dword_18061CD3B,
                  (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
                  v13,
                  (const WCHAR **)&v19);
              }
            }
          }
        }
        sub_18001DEC0(&v20);
      }
      sub_18001D3AC(&v25);
    }
    sub_18001DEC0((__int64 *)&v21);
  }
  else
  {
    sub_1800B14A0((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(v5 + 40))(a2, 0LL, &v22) >= 0 )
    {
      pszPath = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v14 = *(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a2 + 40);
      sub_1800B14A0((__int64)&pszPath);
      v27 = -1LL;
      v28 = -1LL;
      if ( v14(a2, 2147647488LL, &pszPath) >= 0 && PathIsRootW(pszPath) )
        sub_180064BA0((__int64)&v22, (__int64)L"External Drive", 0xFFFFFFFFFFFFFFFFuLL);
      v16 = (_DWORD *)sub_1800487A4(v15, sub_1800C6820)[1];
      if ( *v16 > 5u && sub_1800483F8((__int64)v16, 0x400000000000LL) )
      {
        v19 = v22;
        sub_18008317C(
          v17,
          (unsigned __int8 *)dword_18061CD3B,
          (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
          v18,
          (const WCHAR **)&v19);
      }
      sub_1800B14A0((__int64)&pszPath);
    }
  }
  sub_1800B14A0((__int64)&v22);
}
