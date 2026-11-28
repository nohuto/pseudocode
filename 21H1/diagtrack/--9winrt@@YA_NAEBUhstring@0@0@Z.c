/*
 * XREFs of ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x180131304
 * Callers:
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x180130930 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x1801658EF (WINRT_WindowsGetStringRawBuffer.c)
 */

char __fastcall winrt::operator!=(HSTRING *a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // rax
  UINT32 v4; // edi
  unsigned __int16 *v5; // rsi
  PCWSTR v6; // rax
  UINT32 length; // [rsp+30h] [rbp+8h] BYREF
  UINT32 v9; // [rsp+38h] [rbp+10h] BYREF

  StringRawBuffer = WINRT_WindowsGetStringRawBuffer(*a2, &length);
  v4 = length;
  v5 = (unsigned __int16 *)StringRawBuffer;
  v6 = WINRT_WindowsGetStringRawBuffer(*a1, &v9);
  return std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v6, v9, v5, v4) ^ 1;
}
