/*
 * XREFs of ??$FindEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAII@Z @ 0x6996878C
 * Callers:
 *     ?Find@CProgidArray@@QBEPBGPBG@Z @ 0x698E3F68 (-Find@CProgidArray@@QBEPBGPBG@Z.c)
 *     ?EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x69937E70 (-EnumerateRegisteredProtocolProgIds@@YGJPAUHKEY__@@PBGAAVCSimpleCaseInsensitiveOrdinalStringArra.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IAE_NPBG@Z @ 0x69A711C4 (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IAE_NPBG@Z.c)
 *     _MergeExtensionListIntoArray @ 0x69A7122A (_MergeExtensionListIntoArray.c)
 *     ?FindString@CSimpleEnumString@@QAE_NPBG@Z @ 0x69B89C0F (-FindString@CSimpleEnumString@@QAE_NPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::FindEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        _DWORD *this,
        int a2,
        LPCWCH *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // esi

  v6 = 0;
  *a4 = 0;
  if ( !this[1] )
    return -2147319765;
  while ( CompareStringOrdinal(*(LPCWCH *)(*this + 4 * v6), -1, *a3, -1, 1) != 2 )
  {
    if ( (unsigned int)++v6 >= this[1] )
      return -2147319765;
  }
  *a4 = v6;
  return 0;
}
