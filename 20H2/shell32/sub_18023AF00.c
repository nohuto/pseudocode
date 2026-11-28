/*
 * XREFs of sub_18023AF00 @ 0x18023AF00
 * Callers:
 *     PathMakeUniqueName @ 0x18023AED0 (PathMakeUniqueName.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_930 @ 0x18023A850 (SHELL32_930.c)
 */

__int64 __fastcall sub_18023AF00(
        PWSTR pszPath,
        size_t cchPath,
        LPCWSTR a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        unsigned int *a7)
{
  const WCHAR *v8; // r15
  HRESULT v9; // edi
  unsigned __int64 v10; // r13
  unsigned int v11; // edi
  __int64 v12; // r12
  PWSTR v13; // rsi
  WCHAR v14; // ax
  WCHAR *v15; // rdx
  WCHAR v16; // cx
  __int64 v17; // r8
  LPWSTR v18; // rsi
  unsigned __int64 v19; // r15
  __int64 v20; // rbx
  WCHAR *v21; // rcx
  WCHAR v22; // ax
  WCHAR *v23; // rax
  LPWSTR ExtensionW; // rax
  __int64 v25; // rbx
  WCHAR *v26; // rcx
  WCHAR v27; // ax
  WCHAR *v28; // rax
  unsigned int v29; // ebx
  __int64 v30; // rax
  int i; // edi
  int v32; // ecx
  WCHAR *v33; // r15
  const WCHAR *v35; // [rsp+20h] [rbp-E0h]
  unsigned int v36; // [rsp+28h] [rbp-D8h]
  PWSTR ppszEnd; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v39[264]; // [rsp+80h] [rbp-80h] BYREF

  v36 = cchPath;
  v8 = a4;
  if ( a7 )
    *a7 = 0;
  v9 = 0;
  if ( !(_DWORD)cchPath || !pszPath )
    return 0LL;
  *pszPath = 0;
  if ( !a4 )
    v8 = a3;
  v10 = -1LL;
  v35 = v8;
  if ( !a5 )
  {
    v12 = 0LL;
    ppszEnd = pszPath;
LABEL_14:
    v13 = StrChrW_0(v8, 0x28u);
    if ( !v13 )
      goto LABEL_34;
    do
    {
      v14 = v13[1];
      v15 = v13 + 1;
      if ( v14 )
      {
        v16 = v13[1];
        do
        {
          v14 = v16;
          if ( v16 < 0x30u )
            break;
          if ( v16 > 0x39u )
            break;
          v14 = *++v15;
          v16 = *v15;
        }
        while ( *v15 );
      }
      if ( v14 == 41 )
        break;
      v13 = StrChrW_0(v13 + 1, 0x28u);
    }
    while ( v13 );
    if ( v13 )
    {
      v17 = (__int64)v8;
      v18 = v13 + 1;
      v19 = v18 - v8;
      while ( *v18 && (unsigned __int16)(*v18 - 48) <= 9u )
        ++v18;
      v20 = 32LL;
      v21 = Buffer;
      do
      {
        if ( v20 == -2147483614 )
          break;
        v22 = *(WCHAR *)((char *)v21 + (char *)L"%d" - (char *)Buffer);
        if ( !v22 )
          break;
        *v21++ = v22;
        --v20;
      }
      while ( v20 );
      v23 = v21 - 1;
      if ( v20 )
        v23 = v21;
      v9 = v20 == 0 ? 0x8007007A : 0;
      *v23 = 0;
    }
    else
    {
LABEL_34:
      ExtensionW = PathFindExtensionW(v8);
      v25 = 32LL;
      v19 = ExtensionW - v8;
      v18 = ExtensionW;
      if ( !LoadStringW(hInstance, 0x10E1u, Buffer, 32) )
      {
        v26 = Buffer;
        do
        {
          if ( v25 == -2147483614 )
            break;
          v27 = *(WCHAR *)((char *)v26 + (char *)L" (%d)" - (char *)Buffer);
          if ( !v27 )
            break;
          *v26++ = v27;
          --v25;
        }
        while ( v25 );
        v28 = v26 - 1;
        if ( v25 )
          v28 = v26;
        v9 = v25 == 0 ? 0x8007007A : 0;
        *v28 = 0;
      }
      v17 = (__int64)v35;
    }
    if ( v9 >= 0 )
    {
      do
        ++v10;
      while ( Buffer[v10] );
      if ( v10 >= 2 )
      {
        v29 = a6;
        v30 = v36 - v10 - v19 - v12 + 2;
        if ( v36 - v10 - v19 - v12 == -2LL )
        {
          i = a6;
        }
        else
        {
          v32 = a6 + 10000;
          if ( a6 >= 2147473647 )
            v32 = 0x7FFFFFFF;
          for ( i = 1; i < 214748364; i *= 10 )
          {
            if ( !v30 )
              break;
            --v30;
          }
          if ( v32 < i )
            i = v32;
        }
        if ( (int)sub_180062464(ppszEnd, ((__int64)pszPath + 2LL * v36 - (__int64)ppszEnd) >> 1, v17, v19) >= 0 )
        {
          v33 = &ppszEnd[v19];
          if ( a6 < i )
          {
            while ( (int)sub_180056860((char *)v39, 260LL, (const char *)Buffer, v29, v35) >= 0
                 && (int)sub_18007B840(v39, 260LL, (__int64)v18) >= 0
                 && (int)sub_180055790(v33, ((__int64)pszPath + 2LL * v36 - (__int64)v33) >> 1, (__int64)v39) >= 0 )
            {
              if ( !(unsigned int)SHELL32_930(pszPath) )
              {
                if ( a7 )
                  *a7 = v29;
                return 1LL;
              }
              if ( (int)++v29 >= i )
                goto LABEL_62;
            }
          }
        }
      }
    }
    goto LABEL_62;
  }
  v11 = cchPath;
  if ( (int)sub_180055790(pszPath, (unsigned int)cchPath, a5) >= 0 )
  {
    v9 = PathCchAddBackslashEx(pszPath, v11, &ppszEnd, 0LL);
    if ( v9 >= 0 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(a5 + 2 * v12) );
      goto LABEL_14;
    }
  }
LABEL_62:
  *pszPath = 0;
  return 0LL;
}
