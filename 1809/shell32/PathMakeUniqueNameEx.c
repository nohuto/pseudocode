/*
 * XREFs of PathMakeUniqueNameEx @ 0x1800FBD60
 * Callers:
 *     TryMakeUniqueName @ 0x1800FC198 (TryMakeUniqueName.c)
 *     PathMakeUniqueName @ 0x1802110A0 (PathMakeUniqueName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     PathFileExistsForUniqueName @ 0x1800FC350 (PathFileExistsForUniqueName.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall PathMakeUniqueNameEx(
        char *a1,
        unsigned int a2,
        WCHAR *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6,
        unsigned int *a7)
{
  size_t v8; // r14
  const WCHAR *v9; // r12
  HRESULT v10; // ebp
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  PWSTR v13; // r13
  LPWSTR ExtensionW; // rax
  __int64 v15; // rsi
  unsigned __int64 i; // r12
  LPWSTR v17; // r13
  char *v18; // r8
  unsigned int v19; // ebp
  __int64 v20; // rax
  int v21; // ecx
  int j; // ebx
  char *v23; // rdi
  __int64 result; // rax
  WCHAR v25; // dx
  PWSTR v26; // r9
  WCHAR v27; // cx
  WCHAR v28; // r8
  __int64 v29; // rsi
  WCHAR *v30; // rcx
  WCHAR v31; // ax
  WCHAR *v32; // rax
  WCHAR *v33; // rcx
  WCHAR v34; // ax
  WCHAR *v35; // rax
  unsigned __int16 *v36; // [rsp+20h] [rbp-2C8h]
  PWSTR ppszEnd; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-2A8h] BYREF
  unsigned __int16 v39[264]; // [rsp+80h] [rbp-268h] BYREF

  v36 = a4;
  v8 = a2;
  v9 = a4;
  if ( a7 )
    *a7 = 0;
  v10 = 0;
  if ( a2 && a1 )
  {
    *(_WORD *)a1 = 0;
    if ( !a4 )
    {
      v9 = a3;
      v36 = a3;
    }
    v11 = -1LL;
    if ( a5 )
    {
      if ( (int)StringCchCopyW(a1, a2, (char *)a5) < 0
        || (v10 = PathCchAddBackslashEx((PWSTR)a1, v8, &ppszEnd, 0LL), v10 < 0) )
      {
LABEL_35:
        result = 0LL;
        *(_WORD *)a1 = 0;
        return result;
      }
      v12 = -1LL;
      do
        ++v12;
      while ( a5[v12] );
    }
    else
    {
      v12 = 0LL;
      ppszEnd = (PWSTR)a1;
    }
    v13 = StrChrW(v9, 0x28u);
    if ( v13 )
    {
      while ( 1 )
      {
        v25 = v13[1];
        v26 = v13 + 1;
        v27 = v25;
        if ( v25 )
        {
          v28 = v13[1];
          do
          {
            v27 = v28;
            if ( v28 < 0x30u )
              break;
            if ( v28 > 0x39u )
              break;
            v27 = v26[1];
            ++v26;
            v28 = v27;
          }
          while ( v27 );
        }
        if ( v27 == 41 )
          break;
        v13 = StrChrW(v13 + 1, 0x28u);
        if ( !v13 )
          goto LABEL_13;
      }
      v18 = (char *)v36;
      v17 = v13 + 1;
      for ( i = v17 - v36; v25; ++v17 )
      {
        if ( (unsigned __int16)(v25 - 48) > 9u )
          break;
        v25 = v17[1];
      }
      v29 = 32LL;
      v30 = Buffer;
      do
      {
        if ( v29 == -2147483614 )
          break;
        v31 = *(WCHAR *)((char *)v30 + (char *)L"%d" - (char *)Buffer);
        if ( !v31 )
          break;
        *v30++ = v31;
        --v29;
      }
      while ( v29 );
      v32 = v30 - 1;
      v10 = -2147024774;
      if ( v29 )
      {
        v32 = v30;
        v10 = 0;
      }
      *v32 = 0;
    }
    else
    {
LABEL_13:
      ExtensionW = PathFindExtensionW(v9);
      v15 = 32LL;
      i = ExtensionW - v36;
      v17 = ExtensionW;
      if ( !LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
      {
        v33 = Buffer;
        do
        {
          if ( v15 == -2147483614 )
            break;
          v34 = *(WCHAR *)((char *)v33 + (char *)L" (%d)" - (char *)Buffer);
          if ( !v34 )
            break;
          *v33++ = v34;
          --v15;
        }
        while ( v15 );
        v35 = v33 - 1;
        v10 = -2147024774;
        if ( v15 )
        {
          v35 = v33;
          v10 = 0;
        }
        *v35 = 0;
      }
      v18 = (char *)v36;
    }
    if ( v10 >= 0 )
    {
      do
        ++v11;
      while ( Buffer[v11] );
      if ( v11 >= 2 )
      {
        v19 = a6;
        v20 = v8 - v11 - i - v12 + 2;
        if ( v8 - v11 - i - v12 == -2LL )
        {
          j = a6;
        }
        else
        {
          if ( a6 >= 2147473647 )
            v21 = 0x7FFFFFFF;
          else
            v21 = a6 + 10000;
          for ( j = 1; j < 214748364; j *= 10 )
          {
            if ( !v20 )
              break;
            --v20;
          }
          if ( v21 < j )
            j = v21;
        }
        if ( (int)StringCchCopyNW((char *)ppszEnd, (__int64)&a1[2 * v8 - (_QWORD)ppszEnd] >> 1, v18, i) >= 0 )
        {
          v23 = (char *)&ppszEnd[i];
          if ( a6 < j )
          {
            while ( (int)StringCchPrintfW(v39, 260LL, Buffer, v19, v36) >= 0
                 && (int)StringCchCatW(v39, 260LL, (char *)v17) >= 0
                 && (int)StringCchCopyW(v23, (__int64)&a1[2 * v8 - (_QWORD)v23] >> 1, (char *)v39) >= 0 )
            {
              if ( !(unsigned int)PathFileExistsForUniqueName(a1) )
              {
                if ( a7 )
                  *a7 = v19;
                return 1LL;
              }
              if ( (int)++v19 >= j )
                goto LABEL_35;
            }
          }
        }
      }
    }
    goto LABEL_35;
  }
  return 0LL;
}
