/*
 * XREFs of sub_180011AAC @ 0x180011AAC
 * Callers:
 *     sub_180011990 @ 0x180011990 (sub_180011990.c)
 * Callees:
 *     sub_1800118E0 @ 0x1800118E0 (sub_1800118E0.c)
 *     sub_180011990 @ 0x180011990 (sub_180011990.c)
 *     sub_180011C84 @ 0x180011C84 (sub_180011C84.c)
 *     sub_180011D58 @ 0x180011D58 (sub_180011D58.c)
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180011AAC(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  const WCHAR **v6; // rdi
  const WCHAR **v7; // rbx
  void *v8; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !*(_BYTE *)(a1 + 201) )
  {
    *(_BYTE *)(a1 + 201) = 1;
    pv = 0LL;
    if ( *(_BYTE *)(a1 + 200) )
    {
      v3 = *(_QWORD *)(a1 + 48);
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)(v3 + 2 * v4) );
      v5 = sub_180062A10(a1, a2, v3, v4);
    }
    else
    {
      v5 = sub_180011990(a1 + 8, 34013210LL, 0LL, &pv);
    }
    if ( v5 >= 0 )
    {
      v6 = (const WCHAR **)(a1 + 208);
      sub_180011D58(pv, L"FriendlyAppName", a1 + 208);
      v7 = (const WCHAR **)(a1 + 216);
      sub_180011D58(pv, L"ApplicationCompany", v7);
      if ( !*v6 )
        sub_180011C84(pv, L"FriendlyAppName", v6);
      if ( !*v7 )
        sub_180011C84(pv, L"ApplicationCompany", v7);
      if ( !*v6 || !*v7 )
      {
        v10 = 0LL;
        if ( (int)sub_180012124((PCWSTR)pv) >= 0 )
        {
          if ( !*v6
            && (*(int (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v10 + 136LL))(
                 v10,
                 &qword_1805F8D78,
                 v6) < 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v10 + 40LL))(v10, 0LL, v6);
          }
          if ( !*v7 )
            (*(void (__fastcall **)(__int64, __int64 *, const WCHAR **))(*(_QWORD *)v10 + 136LL))(
              v10,
              &qword_1805F8DC0,
              v7);
          sub_1800118E0((__int64)pv, (__int64)L"FriendlyAppName", *v6);
          sub_1800118E0((__int64)pv, (__int64)L"ApplicationCompany", *v7);
        }
        sub_1800E2310(&v10);
      }
    }
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
}
