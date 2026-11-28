/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x18044BD64
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x18042887C (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rcx
  wchar_t *v9; // rax
  __int64 v10; // rax
  wchar_t *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rdx
  wchar_t v15; // r9
  wchar_t *v16; // rax
  wchar_t v17[264]; // [rsp+30h] [rbp-228h] BYREF

  wcscpy(v17, L"\\");
  memset_0(&v17[2], 0, 0x204uLL);
  v6 = 0;
  if ( a4 )
  {
    result = StringCchCatW(v17, 260LL, a4);
    v6 = result;
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v17[1],
      0x103u);
  }
  if ( v17[1] )
  {
    v8 = 260LL;
    v9 = v17;
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    v6 = -2147024809;
    if ( v8 )
      v6 = 0;
    v10 = 260 - v8;
    if ( v8 )
    {
      v11 = &v17[v10];
      v12 = 260 - v10;
      if ( v10 != 260 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"\\" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(wchar_t *)((char *)v11 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      v6 = -2147024774;
      if ( v12 )
      {
        v16 = v11;
        v6 = 0;
      }
      *v16 = 0;
    }
  }
  if ( v6 < 0 )
    return (unsigned int)v6;
  else
    return StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v17);
}
