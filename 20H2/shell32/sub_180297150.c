/*
 * XREFs of sub_180297150 @ 0x180297150
 * Callers:
 *     sub_1803207A0 @ 0x1803207A0 (sub_1803207A0.c)
 *     sub_180458460 @ 0x180458460 (sub_180458460.c)
 * Callees:
 *     sub_180016000 @ 0x180016000 (sub_180016000.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 *     sub_18020F1A4 @ 0x18020F1A4 (sub_18020F1A4.c)
 *     sub_1802974F4 @ 0x1802974F4 (sub_1802974F4.c)
 *     sub_180297638 @ 0x180297638 (sub_180297638.c)
 *     sub_180297740 @ 0x180297740 (sub_180297740.c)
 *     sub_180297928 @ 0x180297928 (sub_180297928.c)
 *     sub_1802979D8 @ 0x1802979D8 (sub_1802979D8.c)
 *     sub_180297B80 @ 0x180297B80 (sub_180297B80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180297150(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v5; // r8
  unsigned __int8 v7; // r12
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  HGLOBAL *v13; // r15
  CHAR *v14; // rax
  _QWORD *v15; // r15
  const WCHAR *v16; // r14
  const WCHAR *v17; // rax
  void *v18; // rcx
  __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  STGMEDIUM v22; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h]
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = *(_WORD *)a2;
  if ( *(_WORD *)a2 == 15 && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    return (unsigned int)sub_1802979D8(a1, a2, a3);
  if ( (v5 == word_1806D54B2 || v5 == word_1806D54C8) && (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v24 = *(_OWORD *)a2;
    v25 = *(_OWORD *)(a2 + 16);
    LOWORD(v24) = 15;
    if ( v5 == word_1806D54C8 || (v7 = 0, v5 == 13) )
      v7 = 1;
    v8 = v25;
    if ( v5 == word_1806D54B2 )
      v8 = 2;
    LODWORD(v25) = v8;
    v9 = sub_1802979D8(a1, &v24, &v22);
    if ( v9 >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v22.hBitmap, 0, pwszSrc, 0x104u, 0, 0) )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pwszSrc[v11] );
        v12 = v11 + 1;
        if ( is_mul_ok(v12, v7 + 1LL) )
        {
          v13 = (HGLOBAL *)(a3 + 8);
          v9 = sub_18020F1A4(v10, 64, v12 * (v7 + 1LL), (_QWORD *)(a3 + 8));
          if ( v9 >= 0 )
          {
            v14 = (CHAR *)GlobalLock(*v13);
            if ( v7 )
            {
              sub_180055790(v14, v12, (__int64)pwszSrc);
            }
            else if ( v12 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v14, v12);
            }
            GlobalUnlock(*v13);
            *(_DWORD *)a3 = 1;
            *(_QWORD *)(a3 + 16) = 0LL;
            v9 = 0;
          }
        }
        else
        {
          v9 = -2147024362;
        }
      }
      else
      {
        v9 = -2147418113;
      }
      ReleaseStgMedium(&v22);
    }
    return (unsigned int)v9;
  }
  if ( v5 == word_1806D54B4 && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    return (unsigned int)sub_180297B80(a1, a3);
  if ( v5 == word_1806D6908 && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    return (unsigned int)sub_180297638(a1, a3);
  if ( v5 == word_1806D54B6 && (*(_BYTE *)(a2 + 24) & 4) != 0 )
    return (unsigned int)sub_180297740(a1, *(unsigned int *)(a2 + 20), a3);
  if ( v5 == word_1806D54CA && (*(_BYTE *)(a2 + 24) & 1) != 0 )
    return (unsigned int)sub_180297928(a1, a2, a3);
  if ( v5 != word_1806D54F6 )
    return (unsigned int)sub_180016000(a1, a2, a3);
  if ( !(unsigned int)EdpGetIsManaged((unsigned __int16)word_1806D54B2) )
    return (unsigned int)-2147221404;
  *(_DWORD *)a3 = 1;
  v15 = (_QWORD *)(a3 + 8);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  pv = 0LL;
  *(_QWORD *)&v22.tymed = &pv;
  v22.hBitmap = 0LL;
  LOBYTE(v22.pUnkForRelease) = 1;
  v9 = sub_1802974F4(a1, &v22.hBitmap);
  if ( LOBYTE(v22.pUnkForRelease) )
    sub_180058D2C(*(void ***)&v22.tymed, v22.hBitmap);
  if ( v9 >= 0 )
  {
    v16 = &pszStart;
    v17 = &pszStart;
    v18 = pv;
    if ( pv )
      v17 = (const WCHAR *)pv;
    v19 = -1LL;
    do
      ++v19;
    while ( v17[v19] );
    v20 = v19 + 1;
    if ( !is_mul_ok(v20, 2uLL) )
    {
      v9 = -2147024362;
      goto LABEL_55;
    }
    v9 = sub_18020F1A4((__int64)pv, 64, 2 * v20, v15);
    if ( v9 >= 0 )
    {
      if ( pv )
        v16 = (const WCHAR *)pv;
      v9 = sub_180055790((_WORD *)*v15, v20, (__int64)v16);
    }
  }
  v18 = pv;
LABEL_55:
  if ( v18 )
    CoTaskMemFree(v18);
  return (unsigned int)v9;
}
