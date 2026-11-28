/*
 * XREFs of ?FindCulture@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1802224A0
 * Callers:
 *     ?GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z @ 0x180222B9C (-GetCultureFromLanguageName@@YAJGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall FindCulture(const unsigned __int16 *a1, HSTRING *a2)
{
  _QWORD *v4; // rdi
  signed int LastError; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(0x10uLL);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *v4 = a1;
  v4[1] = a2;
  if ( EnumSystemLocalesEx((LOCALE_ENUMPROCEX)EnumLocalesProcCallback, 0, (LPARAM)v4, 0LL) )
  {
    v6 = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( (v6 & 0x80000000) != 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)v6);
  }
  operator delete(v4);
  return v6;
}
