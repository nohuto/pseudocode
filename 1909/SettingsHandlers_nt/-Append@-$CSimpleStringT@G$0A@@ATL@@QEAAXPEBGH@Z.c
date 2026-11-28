/*
 * XREFs of ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F6FA4
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x18008A840 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18008AAD8 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z @ 0x1801F6F78 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z.c)
 *     ??Y?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV?$CSimpleStringT@G$0A@@1@@Z @ 0x1801F7B24 (--Y-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@AEBV-$CSimpleStringT.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F7CCC (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F7E68 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801FA7B8 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 * Callees:
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801F61C8 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::Append(const void **a1, char *a2, int a3)
{
  char *v3; // r10
  __int64 v4; // r15
  unsigned __int64 v5; // rbx
  char *v6; // rsi
  unsigned __int64 v8; // r14
  signed int v9; // ebp

  v3 = (char *)*a1;
  v4 = a3;
  v5 = (a2 - (_BYTE *)*a1) >> 1;
  v6 = a2;
  v8 = *((unsigned int *)*a1 - 4);
  v9 = v8 + a3;
  if ( (((*((_DWORD *)*a1 - 3) - (v8 + a3)) | (1 - *((_DWORD *)*a1 - 2))) & 0x80000000) != 0LL )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, v9);
    v3 = (char *)*a1;
  }
  if ( v5 <= v8 )
    v6 = &v3[2 * v5];
  memcpy_s(&v3[2 * v8], 2 * v4, v6, 2 * v4);
  return ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)a1, v9);
}
