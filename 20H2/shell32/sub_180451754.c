/*
 * XREFs of sub_180451754 @ 0x180451754
 * Callers:
 *     sub_1800C9F20 @ 0x1800C9F20 (sub_1800C9F20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045165C @ 0x18045165C (sub_18045165C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180451754(__int64 a1, __int64 a2, UINT a3, WCHAR *a4)
{
  HRESULT v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, const IID *, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, const wchar_t *, const wchar_t *, _QWORD, _DWORD, PCWSTR *); // rdi
  PCWSTR pszSource; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80), &v18);
  if ( v7 >= 0 )
  {
    if ( v18 )
    {
      return LoadStringW(hInstance, 0x3132u, a4, a3) == 0 ? 0x80004005 : 0;
    }
    else
    {
      if ( (unsigned int)sub_18045165C(a1) != 3 )
        goto LABEL_13;
      v17 = 0LL;
      v8 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 80);
      v9 = **v8;
      sub_18001D3AC(&v17);
      v7 = v9(v8, &stru_1805F58E8, &v17);
      if ( v7 >= 0 )
      {
        v16 = 0LL;
        v10 = v17;
        v11 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v17 + 24LL);
        sub_18001D3AC(&v16);
        v7 = v11(v10, &unk_1805F33A8, &stru_1805F38E8, &v16);
        if ( v7 >= 0 )
        {
          pszSource = 0LL;
          v12 = v16;
          v13 = *(__int64 (__fastcall **)(__int64, const wchar_t *, const wchar_t *, _QWORD, _DWORD, PCWSTR *))(*(_QWORD *)v16 + 48LL);
          sub_180058D2C((void **)&pszSource, 0LL);
          v7 = v13(v12, L".ShellClassInfo", L"EmptyText", 0LL, 0, &pszSource);
          if ( v7 >= 0 )
            v7 = SHLoadIndirectString(pszSource, a4, a3, 0LL);
          if ( pszSource )
            CoTaskMemFree((LPVOID)pszSource);
        }
        sub_18001D3AC(&v16);
      }
      sub_18001D3AC(&v17);
      if ( v7 < 0 )
      {
LABEL_13:
        LoadStringW(hInstance, 0x103Fu, a4, a3);
        return 0;
      }
    }
  }
  return (unsigned int)v7;
}
