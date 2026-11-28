/*
 * XREFs of sub_1804BB538 @ 0x1804BB538
 * Callers:
 *     sub_1804BA75C @ 0x1804BA75C (sub_1804BA75C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x18023AA40 (PathGetShortPath.c)
 *     sub_1804B9238 @ 0x1804B9238 (sub_1804B9238.c)
 */

__int64 __fastcall sub_1804BB538(
        PCWSTR pszPathIn,
        __int64 a2,
        unsigned __int16 *a3,
        IShellFolder *a4,
        __int64 *a5,
        __int64 a6)
{
  unsigned int v10; // esi
  __int64 v11; // rcx
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rax
  WCHAR v18; // r9
  WCHAR *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // rax
  WCHAR *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char *v28; // rax
  WCHAR v29; // r9
  WCHAR *v30; // rax
  PWSTR v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  _DWORD v35[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v37[264]; // [rsp+250h] [rbp+150h] BYREF
  _WORD v38[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  v10 = 0;
  if ( (unsigned int)sub_1800A9940(a4, a3, (__int64)a3, 0x10000)
    && (int)SHELL32_757((__int64)a4, (__int64)a3, 0LL, pszSrch, 0x104u) >= 0 )
  {
    *(_QWORD *)a2 = StrDupW(pszSrch);
    PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
    v11 = 260LL;
    v12 = pszPathOut;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    v13 = v11 ? 260 - v11 : 0LL;
    if ( v11 )
    {
      v14 = &pszPathOut[v13];
      v15 = 260 - v13;
      if ( v13 != 260 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L".lnk" - (char *)v14);
        do
        {
          if ( !v16 )
            break;
          v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 1;
      if ( v15 )
        v19 = v14;
      *v19 = 0;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)a6 + 40LL))(a6, pszPathOut, 0LL);
        v20 = *a5;
        v37[0] = 0;
        if ( (*(int (__fastcall **)(__int64 *, _WORD *, __int64, _QWORD, int))(v20 + 24))(a5, v37, 260LL, 0LL, 1) >= 0 )
        {
          if ( v37[0] )
          {
            v21 = *a5;
            v38[0] = 0;
            (*(void (__fastcall **)(__int64 *, _WORD *, __int64))(v21 + 80))(a5, v38, 260LL);
            if ( (int)sub_180055790(pszPathOut, 260LL, (__int64)v37) >= 0 )
            {
              v10 = 1;
              if ( v38[0] )
              {
                v22 = 260LL;
                v23 = pszPathOut;
                do
                {
                  if ( !*v23 )
                    break;
                  ++v23;
                  --v22;
                }
                while ( v22 );
                v24 = v22 ? 260 - v22 : 0LL;
                if ( !v22 )
                  return 0;
                v25 = &pszPathOut[v24];
                v26 = 260 - v24;
                if ( v24 != 260 )
                {
                  v27 = 2147483646LL;
                  v28 = (char *)((char *)&word_1805F68C8 - (char *)v25);
                  do
                  {
                    if ( !v27 )
                      break;
                    v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
                    if ( !v29 )
                      break;
                    *v25 = v29;
                    --v27;
                    ++v25;
                    --v26;
                  }
                  while ( v26 );
                }
                v30 = v25 - 1;
                if ( v26 )
                  v30 = v25;
                *v30 = 0;
                if ( !v26 || (int)sub_18007B840(pszPathOut, 260LL, (__int64)v38) < 0 )
                  return 0;
              }
              v31 = StrDupW(pszPathOut);
              pszPathOut[0] = 0;
              *(_QWORD *)(a2 + 8) = v31;
              (*(void (__fastcall **)(__int64 *, WCHAR *, __int64))(*a5 + 64))(a5, pszPathOut, 260LL);
              if ( pszPathOut[0] )
              {
                if ( GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                  && (int)sub_180055790(pszPathOut, 260LL, (__int64)szShortPath) < 0 )
                {
                  return 0;
                }
              }
              *(_QWORD *)(a2 + 16) = StrDupW(pszPathOut);
              (*(void (__fastcall **)(__int64 *, _DWORD *))(*a5 + 112))(a5, v35);
              *(_DWORD *)(a2 + 36) = v35[0] == 7;
              *(_DWORD *)(a2 + 32) = 0;
              v32 = *a5;
              pszPathOut[0] = 0;
              (*(void (__fastcall **)(__int64 *, WCHAR *, __int64, __int64))(v32 + 128))(a5, pszPathOut, 260LL, a2 + 32);
              if ( *(int *)(a2 + 32) < 0 )
                *(_DWORD *)(a2 + 32) = 0;
              if ( pszPathOut[0] )
              {
                PathGetShortPath(pszPathOut);
              }
              else
              {
                v33 = *(_QWORD *)(a2 + 8);
                if ( !v33 )
                {
LABEL_50:
                  *(_WORD *)(a2 + 40) = 0;
                  (*(void (__fastcall **)(__int64 *))(*a5 + 96))(a5);
                  return v10;
                }
                sub_1804B9238(pszPathOut, v33, *(const WCHAR **)(a2 + 16));
              }
              if ( pszPathOut[0] )
                *(_QWORD *)(a2 + 24) = StrDupW(pszPathOut);
              goto LABEL_50;
            }
          }
        }
      }
    }
  }
  return v10;
}
