/*
 * XREFs of ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800B0710
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800AEF14 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AE910 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(_QWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  v4 = a1[9];
  if ( !v4 )
    return 0LL;
  if ( v4 >= a1[6] )
    ATL::AtlThrowImpl(-2147024809, (__int64)a1, a3);
  result = *(_QWORD *)(a1[5] + 8 * v4);
  a1[9] = v4 - 1;
  return result;
}
