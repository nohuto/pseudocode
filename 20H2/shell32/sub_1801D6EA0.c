/*
 * XREFs of sub_1801D6EA0 @ 0x1801D6EA0
 * Callers:
 *     sub_1801CCD00 @ 0x1801CCD00 (sub_1801CCD00.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801D6EA0(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  LONGLONG v4; // r9
  const WCHAR *v6; // rax
  WCHAR *v7; // rbx
  WCHAR v9[40]; // [rsp+20h] [rbp-B8h] BYREF
  WCHAR pszBuf[40]; // [rsp+70h] [rbp-68h] BYREF

  v4 = a2;
  if ( a2 < 0x280000000LL )
  {
    if ( a2 < 0x40000000 )
    {
      if ( a2 >= 0x6400000 && a2 - a3 < 0x100000 )
        v4 = a3 + 0x100000;
    }
    else if ( a2 - a3 < 0xA00000 )
    {
      v4 = a3 + 10485760;
    }
  }
  else if ( a2 - a3 < 0x6400000 )
  {
    v4 = a3 + 104857600;
  }
  StrFormatByteSizeW(v4, pszBuf, 0x28u);
  StrFormatByteSizeW(a3, v9, 0x28u);
  v6 = (const WCHAR *)sub_18002B5B4((__int64)hInstance, 12576LL, pszBuf, v9);
  v7 = (WCHAR *)v6;
  if ( v6 )
  {
    PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"ChangeFilesText", v6);
    LocalFree(v7);
  }
  return 2147942512LL;
}
