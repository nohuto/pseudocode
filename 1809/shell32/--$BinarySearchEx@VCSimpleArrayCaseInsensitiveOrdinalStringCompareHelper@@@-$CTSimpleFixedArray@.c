/*
 * XREFs of ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035616C
 * Callers:
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x180356670 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x180357184 (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x180359394 (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18035A0A0 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18035D5FC (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     ?AddStateRepositoryShellNewExtension@@YAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804998E8 (-AddStateRepositoryShellNewExtension@@YAJPEAUIInspectable@@PEAVCSimpleCaseInsensitiveOrdinalStri.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180499DD4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?SortProgIDListFromAssociationList@@YAJPEAU?$IVectorView@PEAVFileTypeAssociation@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@PEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18049D7E4 (-SortProgIDListFromAssociationList@@YAJPEAU-$IVectorView@PEAVFileTypeAssociation@StateRepository.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x180536F58 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        LPCWCH *a3,
        unsigned __int64 *a4)
{
  __int64 v4; // r15
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // ecx

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11), -1, *a3, -1, 1) - 2;
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( v12 >= 0 )
        v9 = v11;
      *a4 = v9;
      return v8;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11 - 8), -1, *a3, -1, 1) != 2 )
      break;
  }
  *a4 = v11;
  return v8;
}
