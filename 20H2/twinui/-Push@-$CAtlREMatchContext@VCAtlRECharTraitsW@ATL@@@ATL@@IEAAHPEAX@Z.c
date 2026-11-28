/*
 * XREFs of ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800C8C2C
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C73BC (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800C6D58 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800C8D34 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v8; // rcx

  v5 = a1[9] + 1LL;
  v6 = (unsigned int)(*((_DWORD *)a1 + 18) + 1);
  a1[9] = v5;
  if ( a1[6] > v6 || (unsigned __int8)ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(a1 + 5, 2 * v5 + 2) )
  {
    v8 = a1[9];
    if ( v8 >= a1[6] )
      ATL::AtlThrowImpl(-2147024809, v5, a3);
    *(_QWORD *)(a1[5] + 8 * v8) = a2;
    return 1LL;
  }
  else
  {
    --a1[9];
    return 0LL;
  }
}
