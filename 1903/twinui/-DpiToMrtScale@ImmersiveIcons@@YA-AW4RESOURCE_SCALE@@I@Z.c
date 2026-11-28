/*
 * XREFs of ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1804187C8
 * Callers:
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A0EC (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z @ 0x18041A278 (-InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall ImmersiveIcons::DpiToMrtScale(unsigned int dpi)
{
  ImmersiveIcons::DpiToMrtScale::__l2::<unnamed_type_entries> *v2; // rcx
  ImmersiveIcons::DpiToMrtScale::__l2::<unnamed_type_entries> entries[16]; // [rsp+0h] [rbp-39h] BYREF
  __int64 v5; // [rsp+80h] [rbp+47h] BYREF

  entries[1].mrtScale = SCALE100_PERCENT;
  entries[15].mrtScale = SCALE500_PERCENT;
  entries[0].dpi = 76;
  v2 = entries;
  entries[0].mrtScale = SCALE80_PERCENT;
  entries[1].dpi = 96;
  entries[2].dpi = 115;
  entries[2].mrtScale = SCALE120_PERCENT;
  entries[3].dpi = 120;
  entries[3].mrtScale = SCALE125_PERCENT;
  entries[4].dpi = 134;
  entries[4].mrtScale = SCALE140_PERCENT;
  entries[5].dpi = 144;
  entries[5].mrtScale = SCALE150_PERCENT;
  entries[6].dpi = 153;
  entries[6].mrtScale = SCALE160_PERCENT;
  entries[7].dpi = 172;
  entries[7].mrtScale = SCALE180_PERCENT;
  entries[8].dpi = 192;
  entries[8].mrtScale = SCALE200_PERCENT;
  entries[9].dpi = 211;
  entries[9].mrtScale = SCALE220_PERCENT;
  entries[10].dpi = 216;
  entries[10].mrtScale = SCALE225_PERCENT;
  entries[11].dpi = 230;
  entries[11].mrtScale = SCALE240_PERCENT;
  entries[12].dpi = 240;
  entries[12].mrtScale = SCALE250_PERCENT;
  entries[13].dpi = 288;
  entries[13].mrtScale = SCALE300_PERCENT;
  entries[14].dpi = 384;
  entries[14].mrtScale = SCALE400_PERCENT;
  entries[15].dpi = 480;
  while ( v2->dpi < dpi )
  {
    if ( ++v2 == (ImmersiveIcons::DpiToMrtScale::__l2::<unnamed_type_entries> *)&v5 )
      return 15LL;
  }
  return HIDWORD(*(unsigned __int64 *)v2);
}
