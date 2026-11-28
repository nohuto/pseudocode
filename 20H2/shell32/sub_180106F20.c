/*
 * XREFs of sub_180106F20 @ 0x180106F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_18009D844 @ 0x18009D844 (sub_18009D844.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180106F20(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v5; // r14d
  WCHAR *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  UINT v13; // esi
  __int64 v15; // [rsp+20h] [rbp-30h]
  __int64 v16; // [rsp+20h] [rbp-30h]
  UINT v17; // [rsp+30h] [rbp-20h] BYREF
  PWSTR psz; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v5 = sub_18009D844(a2, &psz);
  if ( v5 >= 0 )
  {
    v6 = psz;
    StrTrimW(psz, &Str);
    CoTaskMemFree(*(LPVOID *)(a1 + 1040));
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    v5 = sub_180062A10(v8, v7, v6, v10, v15, (char **)(a1 + 1040));
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 1048));
      do
        ++v9;
      while ( a3[v9] );
      v5 = sub_180062A10(v12, v11, a3, v9, v16, (char **)(a1 + 1048));
      if ( v5 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 832) )
        {
          sub_180108440(a1 - 40, 1LL);
        }
        else
        {
          v13 = (sub_18006C028(*(_QWORD *)(a1 + 1264)) & 0x40000000) != 0 ? 500 : 250;
          psz = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, void *, void *, PWSTR *))(**(_QWORD **)(a1 + 688) + 24LL))(
                 *(_QWORD *)(a1 + 688),
                 0LL,
                 &unk_1805F4668,
                 &unk_1805FFBF0,
                 &psz) >= 0
            && (*(int (__fastcall **)(PWSTR, UINT *))(*(_QWORD *)psz + 48LL))(psz, &v17) >= 0 )
          {
            v13 = v17;
          }
          ppvOut = 0LL;
          if ( IUnknown_QueryService(*(IUnknown **)(a1 + 104), &CLSID_IBrowserSettings, &stru_1805F65A0, &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, UINT *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v17) >= 0 )
          {
            v13 = v17;
          }
          SetTimer(*(HWND *)(a1 + 592), 5uLL, v13, 0LL);
          sub_1800E2310((__int64 *)&ppvOut);
          if ( psz )
            (*(void (__fastcall **)(PWSTR))(*(_QWORD *)psz + 16LL))(psz);
        }
      }
      if ( v6 && *v6 )
      {
        if ( !*(_DWORD *)(a1 + 1080) )
        {
          *(_DWORD *)(a1 + 1080) = 1;
          WinSqmIncrementDWORD(0LL, 547LL, 1LL);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 1080) = 0;
      }
    }
    LocalFree(v6);
  }
  return (unsigned int)v5;
}
