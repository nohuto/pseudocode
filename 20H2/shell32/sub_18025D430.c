/*
 * XREFs of sub_18025D430 @ 0x18025D430
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180263564 @ 0x180263564 (sub_180263564.c)
 *     sub_180264EB4 @ 0x180264EB4 (sub_180264EB4.c)
 */

__int64 __fastcall sub_18025D430(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  int v4; // [rsp+28h] [rbp-130h]
  _DWORD v5[4]; // [rsp+40h] [rbp-118h] BYREF
  CHAR pszDst[80]; // [rsp+50h] [rbp-108h] BYREF
  WCHAR value[80]; // [rsp+A0h] [rbp-B8h] BYREF

  result = sub_180263564(*(_QWORD *)(a1 + 104), v5);
  v3 = 0;
  if ( (int)result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(*(IPropertyBag **)(a1 + 104), L"VerbToInvoke", value, 80) < 0 )
    {
      return sub_180264EB4(*(IUnknown **)(a1 - 8), 0LL, v4, 0, 196611);
    }
    else if ( SHUnicodeToAnsi(value, pszDst, 80) )
    {
      if ( StrCmpICW(*(LPCWSTR *)(a1 + 112), L"Windows.playmusic") )
      {
        if ( !StrCmpICW(*(LPCWSTR *)(a1 + 112), L"Windows.slideshow") )
          v3 = 15360;
      }
      else
      {
        v3 = 15393;
      }
      return sub_180264EB4(*(IUnknown **)(a1 - 8), pszDst, v4, v3, 196611);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
