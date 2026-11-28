/*
 * XREFs of sub_180021324 @ 0x180021324
 * Callers:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 *     sub_180227CE8 @ 0x180227CE8 (sub_180227CE8.c)
 * Callees:
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229B70 @ 0x180229B70 (sub_180229B70.c)
 */

__int64 __fastcall sub_180021324(PCWSTR psz1, int a2, LPCWSTR *a3)
{
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  int v9; // ebx
  const WCHAR *FileNameW; // rax
  LPVOID v12; // rcx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  _WORD v17[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW_0(psz1, L"%1", 2) || !StrCmpNW_0(psz1, L"\"%1\"", 4) )
    return sub_180062A10(v7, v6, (unsigned int)L"%1", 2);
  v8 = sub_1800568F0((_DWORD)psz1, a2, (_DWORD)a3, 0, (__int64)pv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !v8 )
    {
      FileNameW = PathFindFileNameW(*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree((LPVOID)*a3);
        v12 = pv[0];
        *a3 = 0LL;
        v9 = sub_180229B70(v12, v17);
        if ( v9 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v17[v15] );
          v9 = sub_180062A10(v14, v13, (unsigned int)v17, v15);
        }
      }
    }
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v9;
}
