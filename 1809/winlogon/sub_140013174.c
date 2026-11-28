/*
 * XREFs of sub_140013174 @ 0x140013174
 * Callers:
 *     sub_14002C364 @ 0x14002C364 (sub_14002C364.c)
 *     sub_140031500 @ 0x140031500 (sub_140031500.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

char __fastcall sub_140013174(LPCWCH lpString1)
{
  const WCHAR *v1; // rbx
  LSTATUS ValueW; // eax
  bool v3; // sf
  char v4; // di
  ULONG nSize; // [rsp+40h] [rbp-468h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-464h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR NameBuffer[280]; // [rsp+260h] [rbp-248h] BYREF

  pcbData[0] = 514;
  v1 = lpString1;
  if ( !lpString1 )
  {
    nSize = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
      v1 = (const WCHAR *)(wcschr((const wchar_t *)NameBuffer, 0x5Cu) + 1);
  }
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"DefaultAccountSAMName",
             2u,
             0LL,
             String2,
             pcbData);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
    v3 = 1;
  if ( v3 )
    return 0;
  if ( !v1 )
    return 0;
  v4 = 1;
  if ( CompareStringOrdinal(v1, -1, String2, -1, 1) != 2 )
    return 0;
  return v4;
}
