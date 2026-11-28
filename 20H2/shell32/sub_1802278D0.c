/*
 * XREFs of sub_1802278D0 @ 0x1802278D0
 * Callers:
 *     sub_180225A9C @ 0x180225A9C (sub_180225A9C.c)
 *     sub_18055DEA0 @ 0x18055DEA0 (sub_18055DEA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802278D0(HSTRING string, HSTRING *a2, HSTRING *a3)
{
  HRESULT v6; // edi
  const wchar_t *StringRawBuffer; // rax
  size_t v8; // r15
  UINT32 v9; // r12d
  HRESULT v10; // eax
  HSTRING v11; // rax
  HSTRING v12; // rcx
  HSTRING v13; // rax
  UINT32 length; // [rsp+20h] [rbp-20h] BYREF
  HSTRING stringa; // [rsp+28h] [rbp-18h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-10h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v6 = 0;
  stringa = 0LL;
  newString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  v8 = wcscspn(StringRawBuffer, Control);
  v9 = v8 + 1;
  if ( a2 )
  {
    if ( v8 >= length )
    {
      WindowsDeleteString(stringa);
      v10 = WindowsDuplicateString(string, &stringa);
    }
    else
    {
      WindowsDeleteString(stringa);
      v10 = WindowsSubstringWithSpecifiedLength(string, 0, v8, &stringa);
    }
    v6 = v10;
    if ( v10 < 0 )
      goto LABEL_19;
  }
  if ( a3 && v9 < length )
  {
    WindowsDeleteString(newString);
    v6 = WindowsSubstringWithSpecifiedLength(string, v9, length - v9, &newString);
  }
  if ( v6 < 0 )
    goto LABEL_19;
  if ( a2 )
  {
    v11 = stringa;
    stringa = 0LL;
    *a2 = v11;
  }
  if ( !a3 )
  {
LABEL_19:
    v12 = newString;
  }
  else
  {
    v12 = newString;
    if ( newString )
    {
      v13 = newString;
      v12 = 0LL;
      newString = 0LL;
      *a3 = v13;
    }
  }
  WindowsDeleteString(v12);
  newString = 0LL;
  WindowsDeleteString(stringa);
  return (unsigned int)v6;
}
