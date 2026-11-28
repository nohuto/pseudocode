/*
 * XREFs of WpFreeProfile @ 0x180211E94
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18010FA7C (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WpParseAPProfileNode @ 0x180211ED4 (WpParseAPProfileNode.c)
 *     WpParseProfileNode @ 0x180211FEC (WpParseProfileNode.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcFreeDot11ACProfile @ 0x1802123B0 (WcFreeDot11ACProfile.c)
 */

void __fastcall WpFreeProfile(_QWORD *lpMem)
{
  void *v2; // rcx

  if ( lpMem )
  {
    v2 = (void *)lpMem[69];
    if ( v2 )
    {
      if ( *((_DWORD *)lpMem + 134) == 5304833 )
        WcFreeDot11ACProfile(v2);
    }
    Xc_Process_user_free(lpMem);
  }
}
