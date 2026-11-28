/*
 * XREFs of ?_FreeStringList@@YAXAEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@@Z @ 0x180110004
 * Callers:
 *     ?FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z @ 0x18010E794 (-FreeConnectionIPInfo@@YAXPEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AA938 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?FreeNode@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z @ 0x18010E880 (-FreeNode@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z.c)
 */

void __fastcall _FreeStringList(__int64 *a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rax
  void *v4; // rdi

  while ( a1[2] )
  {
    v2 = (__int64 *)*a1;
    if ( !*a1 )
      ATL::AtlThrowImpl(-2147467259);
    v3 = *v2;
    v4 = (void *)v2[2];
    *a1 = *v2;
    if ( v3 )
      *(_QWORD *)(v3 + 8) = 0LL;
    else
      a1[1] = 0LL;
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::FreeNode((__int64)a1, v2);
    CoTaskMemFree(v4);
  }
}
