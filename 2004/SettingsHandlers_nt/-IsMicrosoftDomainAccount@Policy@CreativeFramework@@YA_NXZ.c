/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800B708C
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800B7188 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // bl
  rsize_t v2; // rax
  ULONG nSize[4]; // [rsp+30h] [rbp-1C8h] BYREF
  WCHAR NameBuffer[104]; // [rsp+40h] [rbp-1B8h] BYREF
  wchar_t Destination[104]; // [rsp+110h] [rbp-E8h] BYREF

  memset_0(Destination, 0, 0xC8uLL);
  memset_0(NameBuffer, 0, 0xC8uLL);
  nSize[0] = 100;
  v1 = 0;
  if ( GetUserNameExW(NameDnsDomain, NameBuffer, nSize) )
  {
    v2 = wcscspn((const wchar_t *)NameBuffer, L"\\");
    wcsncpy_s(Destination, 0x64uLL, (const wchar_t *)NameBuffer, v2);
    return FindStringOrdinal(0x200000u, (LPCWSTR)Destination, -1, L".MICROSOFT.COM", -1, 1) >= 0;
  }
  return v1;
}
