/*
 * XREFs of ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x1801E8434
 * Callers:
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1801E8624 (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

char __fastcall wil::is_default_system_managed_account(wil *this, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  LSTATUS ValueW; // eax
  signed int v4; // edx
  char v5; // di
  ULONG nSize; // [rsp+40h] [rbp-468h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-464h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR NameBuffer[280]; // [rsp+260h] [rbp-248h] BYREF

  v2 = 0LL;
  pcbData[0] = 514;
  nSize = 273;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    v2 = (const WCHAR *)(wcschr((const wchar_t *)NameBuffer, 0x5Cu) + 1);
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"DefaultAccountSAMName",
             2u,
             0LL,
             String2,
             pcbData);
  v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v4 = ValueW;
  if ( v4 < 0 )
    return 0;
  if ( !v2 )
    return 0;
  v5 = 1;
  if ( CompareStringOrdinal(v2, -1, String2, -1, 1) != 2 )
    return 0;
  return v5;
}
