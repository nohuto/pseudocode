/*
 * XREFs of sub_180358F64 @ 0x180358F64
 * Callers:
 *     sub_1803581AC @ 0x1803581AC (sub_1803581AC.c)
 * Callees:
 *     ExtractIconExW @ 0x1800A1440 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180358F64(IPropertyBag *propBag, __int64 a2)
{
  HRESULT Str; // ebx
  int v5; // eax
  HICON phiconSmall; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[256]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR pszIconFile[272]; // [rsp+240h] [rbp-238h] BYREF

  if ( PSPropertyBag_ReadStr(propBag, L"ToolTip", value, 256) < 0 )
    value[0] = 0;
  Str = PSPropertyBag_ReadStr(propBag, L"IconResource", pszIconFile, 266);
  if ( Str >= 0 )
  {
    v5 = PathParseIconLocationW(pszIconFile);
    if ( ExtractIconExW(pszIconFile, v5, 0LL, &phiconSmall, 1u) )
    {
      Str = 0;
      (*(void (__fastcall **)(__int64, HICON, WCHAR *))(*(_QWORD *)a2 + 40LL))(a2, phiconSmall, value);
      DestroyIcon(phiconSmall);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Str;
}
