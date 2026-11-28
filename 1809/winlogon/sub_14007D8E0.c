/*
 * XREFs of sub_14007D8E0 @ 0x14007D8E0
 * Callers:
 *     sub_14007D74C @ 0x14007D74C (sub_14007D74C.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_14007D8E0(WCHAR *a1)
{
  unsigned __int32 ValueW; // edi
  unsigned int v3; // ecx
  int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-848h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-828h] BYREF
  _BYTE Src[2048]; // [rsp+50h] [rbp-818h] BYREF

  memset(Src, 0, sizeof(Src));
  pcbData[0] = 1024;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"ThirdPartyEncryptionProviderPath",
             2u,
             0LL,
             Src,
             pcbData);
  if ( ValueW )
  {
    v3 = 1;
    a1 = (WCHAR *)&pPassword;
    v4 = 94;
  }
  else
  {
    memcpy(a1, Src, 0x800uLL);
    v3 = 4;
    v4 = 98;
  }
  LODWORD(v6) = v4;
  sub_140033950(
    v3,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    ValueW,
    L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
    v6,
    L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
    a1);
  return ValueW;
}
