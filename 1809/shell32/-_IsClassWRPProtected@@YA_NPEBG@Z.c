/*
 * XREFs of ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18001B268
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007EB2C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x18001B2D0 (-_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall _IsClassWRPProtected(const unsigned __int16 *a1)
{
  char v1; // bl
  HKEY v2; // rcx
  unsigned __int16 v4[168]; // [rsp+20h] [rbp-168h] BYREF

  v1 = 0;
  if ( (int)StringCchPrintfW(v4, 0xA7uLL, L"CLSID\\%s", a1) >= 0 )
    return _IsKeyWRPProtected(v2, v4);
  return v1;
}
