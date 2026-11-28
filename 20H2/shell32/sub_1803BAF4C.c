/*
 * XREFs of sub_1803BAF4C @ 0x1803BAF4C
 * Callers:
 *     sub_1803BB1F0 @ 0x1803BB1F0 (sub_1803BB1F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022F454 @ 0x18022F454 (sub_18022F454.c)
 *     sub_180269630 @ 0x180269630 (sub_180269630.c)
 */

__int64 __fastcall sub_1803BAF4C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  const WCHAR *v9; // r8
  __int64 v10; // rcx
  int v11; // r14d
  UINT v12; // r14d
  const WCHAR *v13; // rcx
  HMENU v14; // rcx
  const WCHAR *v15; // rcx
  int v16; // ecx
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( a5 == 1 )
  {
    v15 = *(const WCHAR **)(a1 + 96);
    if ( v15 && *v15 )
    {
      SHLoadIndirectString(v15, pszOutBuf, 0x104u, 0LL);
      InsertMenuW(*(HMENU *)a7, *(_DWORD *)(a7 + 8), 0x400u, *(unsigned int *)(a7 + 12), pszOutBuf);
      v16 = *(_DWORD *)(a7 + 12);
      *(_DWORD *)(a7 + 12) = v16 + 1;
      *(_DWORD *)(a1 + 136) = v16;
    }
    return 0LL;
  }
  if ( a5 == 10 )
  {
    if ( (unsigned int)sub_18022F454(*(HMENU *)a7, *(__int64 **)(a1 + 72), *(_DWORD *)(a1 + 140), L"properties") != -1 )
      DeleteMenu(*(HMENU *)a7, *(_DWORD *)(a1 + 136), 0);
    v10 = *(_QWORD *)(a1 + 80);
    v11 = 0;
    if ( !v10
      || (*(int (__fastcall **)(__int64, __int64, const WCHAR *, __int128 *, __int64 *))(*(_QWORD *)v10 + 64LL))(
           v10,
           35651598LL,
           L"open",
           &xmmword_1805F52E0,
           &v18) < 0 )
    {
      goto LABEL_18;
    }
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v18 + 48LL))(v18, 17760256LL, L"MUIVerb") >= 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, 17760256LL, 0LL) >= 0 )
    {
      v11 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( !v11 )
    {
LABEL_18:
      v12 = sub_18022F454(*(HMENU *)a7, *(__int64 **)(a1 + 72), *(_DWORD *)(a1 + 140), L"open");
      if ( v12 != -1 )
      {
        v13 = *(const WCHAR **)(a1 + 112);
        if ( v13 )
        {
          if ( *v13 )
          {
            SHLoadIndirectString(v13, pszOutBuf, 0x104u, 0LL);
            memset(&mii, 0, sizeof(mii));
            v14 = *(HMENU *)a7;
            mii.dwTypeData = pszOutBuf;
            mii.cbSize = 80;
            mii.fMask = 64;
            SetMenuItemInfoW(v14, v12, 1, &mii);
          }
        }
      }
    }
    return 0LL;
  }
  if ( a5 != 12 )
    return 2147500033LL;
  if ( !a6 )
  {
    v9 = *(const WCHAR **)(a1 + 104);
    if ( v9 )
    {
      if ( *v9 )
        return sub_180269630(0LL, *(HWND *)(*(_QWORD *)(a7 + 24) + 8LL), v9, 0LL, 1, v17, 0);
    }
  }
  return 2147500037LL;
}
