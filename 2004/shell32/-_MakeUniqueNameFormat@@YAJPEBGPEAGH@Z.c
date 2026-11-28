/*
 * XREFs of ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z @ 0x1802C97AC
 * Callers:
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x1802C9970 (-_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180084258 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall _MakeUniqueNameFormat(WCHAR *a1, char *a2)
{
  const WCHAR *v4; // rdi
  LPWSTR v5; // rax
  WCHAR v6; // cx
  WCHAR v7; // dx
  const WCHAR *v8; // rax
  _WORD *v9; // rdi
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // eax
  LPWSTR ExtensionW; // rax
  const WCHAR *v14; // rbp
  const WCHAR *v15; // rdi
  __int64 v16; // rbx
  int v17; // eax

  v4 = StrChrW(a1, 0x28u);
  if ( !v4 )
    goto LABEL_16;
  do
  {
    v5 = CharNextW(v4);
    v6 = *v5;
    if ( *v5 )
    {
      v7 = *v5;
      do
      {
        v6 = v7;
        if ( v7 < 0x30u )
          break;
        if ( v7 > 0x39u )
          break;
        v6 = *++v5;
        v7 = *v5;
      }
      while ( *v5 );
    }
    if ( v6 == 41 )
      break;
    v8 = CharNextW(v4);
    v4 = StrChrW(v8, 0x28u);
  }
  while ( v4 );
  if ( v4 )
  {
    v9 = v4 + 1;
    result = StringCchCopyNW(a2, 260LL, (char *)a1, v9 - a1);
    if ( (int)result >= 0 )
    {
      while ( *v9 && (unsigned __int16)(*v9 - 48) <= 9u )
        ++v9;
      v11 = 260 - lstrlenW((LPCWSTR)a2);
      v12 = lstrlenW((LPCWSTR)a2);
      return StringCchPrintfW((unsigned __int16 *)&a2[2 * v12], v11, L"%%d%s", v9);
    }
  }
  else
  {
LABEL_16:
    ExtensionW = PathFindExtensionW(a1);
    v14 = ExtensionW;
    if ( ExtensionW )
      result = StringCchCopyNW(a2, 260LL, (char *)a1, ExtensionW - a1);
    else
      result = StringCchCopyW(a2, 260LL, (char *)a1);
    if ( (int)result >= 0 )
    {
      v15 = &pszStart;
      if ( v14 )
        v15 = v14;
      v16 = 260 - lstrlenW((LPCWSTR)a2);
      v17 = lstrlenW((LPCWSTR)a2);
      return StringCchPrintfW((unsigned __int16 *)&a2[2 * v17], v16, L" (%%d)%s", v15);
    }
  }
  return result;
}
