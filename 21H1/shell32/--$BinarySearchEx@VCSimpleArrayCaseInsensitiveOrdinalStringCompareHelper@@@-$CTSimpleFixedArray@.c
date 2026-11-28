/*
 * XREFs of ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5
 * Callers:
 *     ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4 (-AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z.c)
 *     ?FindString@CSimpleEnumString@@QAE_NPBG@Z @ 0x69B89C0F (-FindString@CSimpleEnumString@@QAE_NPBG@Z.c)
 *     ?Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z @ 0x69B8B894 (-Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z @ 0x69B8C320 (-Next@CUserFilesDescriptionEnum@@UAGJKPAPAUIUnknown@@PAK@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z @ 0x69B8EF8B (-_InitializeMembers@CUserFilesDescriptionEnum@@AAEJPAUIHomeGroupStatus@@@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 *     ?AddString@CSimpleEnumString@@QAEJPBG@Z @ 0x69CF55B6 (-AddString@CSimpleEnumString@@QAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
        _DWORD *this,
        int a2,
        LPCWCH *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // esi
  int v9; // eax
  _DWORD *v11; // [esp+8h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-8h]
  unsigned int v13; // [esp+10h] [ebp-4h]

  v4 = 0;
  v11 = this;
  *a4 = 0;
  v5 = -2147319765;
  v6 = this[1];
  if ( !v6 )
    return v5;
  v7 = v6 - 1;
  v5 = 0;
  v13 = v6 - 1;
  v12 = 0;
  while ( 1 )
  {
    v8 = (v7 + v4) >> 1;
    v9 = CompareStringOrdinal(*(LPCWCH *)(*this + 4 * v8), -1, *a3, -1, 1) - 2;
    if ( v9 <= 0 )
      break;
    if ( !v8 )
    {
      v5 = -2147319765;
      v12 = -2147319765;
LABEL_9:
      v7 = v13;
      goto LABEL_10;
    }
    v7 = v8 - 1;
    v13 = v8 - 1;
LABEL_10:
    if ( v7 < v4 )
    {
      v5 = -2147319765;
      v12 = -2147319765;
    }
    this = v11;
    if ( v5 < 0 )
    {
      if ( v9 >= 0 )
        v4 = v8;
      *a4 = v4;
      return v5;
    }
  }
  if ( v9 < 0 )
  {
    v4 = v8 + 1;
    goto LABEL_9;
  }
  if ( v8 )
  {
    do
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(*v11 + 4 * v8 - 4), -1, *a3, -1, 1) != 2 )
        break;
      --v8;
    }
    while ( v8 );
    v5 = v12;
  }
  *a4 = v8;
  return v5;
}
