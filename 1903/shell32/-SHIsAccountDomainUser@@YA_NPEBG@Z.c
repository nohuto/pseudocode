/*
 * XREFs of ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x18027E7B8
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x18027E814 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHParseUserName @ 0x18052D514 (SHParseUserName.c)
 */

char __fastcall SHIsAccountDomainUser(unsigned __int16 *a1)
{
  int v1; // eax
  char v2; // cl
  unsigned __int16 v4[256]; // [rsp+30h] [rbp-428h] BYREF

  v1 = SHParseUserName(a1, v4);
  v2 = 0;
  if ( v1 >= 0 )
    return v4[0] != 0;
  return v2;
}
