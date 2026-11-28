/*
 * XREFs of ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1804C0AB8
 * Callers:
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x18049BDFC (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall GetRegLocation(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char *a4)
{
  signed int v6; // ebx
  __int64 v7; // rcx
  wchar_t *v8; // rax
  __int64 v9; // rax
  wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  wchar_t v14; // ax
  wchar_t *v15; // rax
  wchar_t v17[264]; // [rsp+30h] [rbp-238h] BYREF

  wcscpy(v17, L"\\");
  memset_0(&v17[2], 0, 0x204uLL);
  v6 = 0;
  if ( a4 )
    v6 = StringCchCatW(v17, 260LL, a4);
  else
    SHRegGetStringEx(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
      L"Display",
      2u,
      &v17[1],
      0x103u);
  if ( v6 >= 0 )
  {
    if ( v17[1] )
    {
      v7 = 260LL;
      v8 = v17;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      v6 = v7 == 0 ? 0x80070057 : 0;
      v9 = v7 ? 260 - v7 : 0LL;
      if ( v7 )
      {
        v10 = &v17[v9];
        v11 = 260 - v9;
        if ( v9 != 260 )
        {
          v12 = 2147483646LL;
          v13 = (char *)((char *)L"\\" - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v10 = v14;
            --v12;
            ++v10;
            --v11;
          }
          while ( v11 );
        }
        v15 = v10 - 1;
        if ( v11 )
          v15 = v10;
        v6 = v11 == 0 ? 0x8007007A : 0;
        *v15 = 0;
      }
    }
    if ( v6 >= 0 )
      return (unsigned int)StringCchPrintfW(a1, 260LL, L"Software\\Microsoft\\Internet Explorer\\Desktop%sGeneral", v17);
  }
  return (unsigned int)v6;
}
