/*
 * XREFs of ??_U@YAPEAX_K@Z @ 0x1800AFB18
 * Callers:
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z @ 0x1800C57AC (-Initialize@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z.c)
 *     ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x180215658 (--$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z.c)
 *     ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z @ 0x1802156A8 (--$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z.c)
 *     ?_GetFileVersionInfo@UIProcessSnapshot@@CA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEBG@Z @ 0x180245874 (-_GetFileVersionInfo@UIProcessSnapshot@@CA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std.c)
 *     ?GetEncoderClsid@@YA?AU_GUID@@XZ @ 0x180245DF0 (-GetEncoderClsid@@YA-AU_GUID@@XZ.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180279208 (-IsUiLanguageRtl@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t count)
{
  return operator new(count);
}
