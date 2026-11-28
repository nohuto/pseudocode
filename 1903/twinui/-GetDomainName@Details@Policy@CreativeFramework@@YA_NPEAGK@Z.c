/*
 * XREFs of ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1803C5AD8
 * Callers:
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803C5C30 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

char __fastcall CreativeFramework::Policy::Details::GetDomainName(wchar_t *domainName, unsigned int a2)
{
  rsize_t v3; // rax
  unsigned int userNameLength[4]; // [rsp+20h] [rbp-F8h] BYREF
  WCHAR userName[104]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(userName, 0, 0xC8uLL);
  userNameLength[0] = 100;
  if ( !GetUserNameExW(NameDnsDomain, userName, userNameLength) )
    return 0;
  v3 = wcscspn(userName, L"\\");
  wcsncpy_s(domainName, 0x64uLL, userName, v3);
  return 1;
}
