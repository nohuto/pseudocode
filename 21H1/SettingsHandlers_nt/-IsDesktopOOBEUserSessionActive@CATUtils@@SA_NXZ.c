/*
 * XREFs of ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1801E8624
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E2D9C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801E3E88 (-SaveSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x1801E8434 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 */

char CATUtils::IsDesktopOOBEUserSessionActive(void)
{
  char v0; // bl
  const unsigned __int16 *v1; // rdx
  wil *v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  if ( (unsigned int)OOBEComplete(&v4) && !v4 )
    return wil::is_default_system_managed_account(v2, v1);
  return v0;
}
