/*
 * XREFs of WpFreeProfile @ 0x18023F810
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800E5EE4 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     WpParseAPProfileNode @ 0x18023F848 (WpParseAPProfileNode.c)
 *     WpParseProfileNode @ 0x18023F954 (WpParseProfileNode.c)
 * Callees:
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F5AC (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WcFreeDot11ACProfile @ 0x18023FCE8 (WcFreeDot11ACProfile.c)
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
