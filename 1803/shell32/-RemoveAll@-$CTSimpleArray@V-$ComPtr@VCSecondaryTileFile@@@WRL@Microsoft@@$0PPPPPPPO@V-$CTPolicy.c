/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180376C7C
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x1803755DC (--1CPackageInformation@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x180376C34 (-Release@CSecondaryTileFile@@QEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll(
        __int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  CSecondaryTileFile *v4; // rax

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v2 = *(_QWORD **)a1;
      v4 = *(CSecondaryTileFile **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        v2[i] = 0LL;
        CSecondaryTileFile::Release(v4);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
