/*
 * XREFs of WpFreeProfile @ 0x180201948
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800AB820 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WpParseProfileNode @ 0x180201B94 (WpParseProfileNode.c)
 *     WpParseAPProfileNode @ 0x180201CA8 (WpParseAPProfileNode.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180201844 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcFreeDot11ACProfile @ 0x180202094 (WcFreeDot11ACProfile.c)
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
