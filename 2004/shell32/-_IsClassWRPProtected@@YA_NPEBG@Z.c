/*
 * XREFs of ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x180019B18
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18004012C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z @ 0x180019B80 (-_IsKeyWRPProtected@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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
