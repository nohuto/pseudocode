/*
 * XREFs of sub_18023C9A0 @ 0x18023C9A0
 * Callers:
 *     sub_18023BB0C @ 0x18023BB0C (sub_18023BB0C.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     sub_1800DF898 @ 0x1800DF898 (sub_1800DF898.c)
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18023C9A0(__int64 *a1, HICON *a2, unsigned int *a3, __int64 a4, unsigned int a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int *v10; // rbp
  _QWORD *v11; // rax
  __int64 v12; // rsi
  unsigned int *v13; // rax
  unsigned int v14; // ebp
  int v15; // eax
  const WCHAR *v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rax
  WCHAR pszMenu[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0;
  v8 = 0;
  v10 = a3;
  v11 = sub_1800DF898((LPCWSTR)(a4 + 4), a5);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v13 = (unsigned int *)v11[70];
    if ( v13 )
    {
      if ( *(_WORD *)(a4 + 524) )
      {
        v14 = *v13;
        if ( *(_WORD *)(a4 + 524) != 64 || (v15 = StrToIntW((PCWSTR)(a4 + 526)), v8 = v15, v15 < 0) || v15 >= v14 )
        {
          v16 = *(const WCHAR **)(a4 + 1048);
          if ( v16 && !StrCmpICW(L"Setup", v16) )
            sub_1800DF218(v12, 0LL, 0xC8u, 0LL, 0LL);
          v8 = 0;
          if ( !v14 )
            goto LABEL_15;
          do
          {
            memset(pszMenu, 0, 0x208uLL);
            v17 = (__int64 *)sub_1800A0920(*(_QWORD *)(v12 + 560), v8);
            sub_180055790(pszMenu, 260LL, *v17);
            SHStripMneumonicW(pszMenu);
            if ( !lstrcmpiW((LPCWSTR)(a4 + 524), pszMenu) )
              break;
            if ( v14 == 1 )
              break;
            ++v8;
          }
          while ( v8 < v14 );
          if ( v8 >= v14 )
          {
LABEL_15:
            sub_1800DFB78((_DWORD *)v12);
            *a1 = 0LL;
            return v7;
          }
        }
        v10 = a3;
      }
      if ( a2 )
      {
        v18 = sub_1800A0920(*(_QWORD *)(v12 + 560), v8);
        *a2 = CopyIcon(*(HICON *)(v18 + 40));
      }
      *v10 = v8;
      v7 = 1;
      *a1 = v12;
    }
  }
  return v7;
}
