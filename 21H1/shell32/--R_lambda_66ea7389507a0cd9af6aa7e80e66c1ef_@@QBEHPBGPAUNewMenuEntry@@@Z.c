/*
 * XREFs of ??R_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@QBEHPBGPAUNewMenuEntry@@@Z @ 0x69C7127D
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGHPBV_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@ABQBGAAPAUNewMenuEntry@@@Z @ 0x69C71128 (--$s_EnumAdaptor@V_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@@-$CSimpleHashTable@PBGPAUNewMenuEn.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??_GNewMenuEntry@@QAEPAXI@Z @ 0x69C71300 (--_GNewMenuEntry@@QAEPAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABQAUNewMenuEntry@@PAPAU2@@Z @ 0x69C725C7 (-_AddUpdateItem@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 */

int __thiscall _lambda_66ea7389507a0cd9af6aa7e80e66c1ef_::operator()(void **this, int a2, NewMenuEntry *a3)
{
  _DWORD *v3; // esi
  int v4; // eax
  unsigned int v5; // ecx
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF

  v8 = a2;
  v3 = *this;
  v4 = *((_DWORD *)*this + 1);
  if ( v4 == *((_DWORD *)*this + 3)
    && CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (unsigned int)v3,
         this,
         (unsigned int)v3,
         v4 + 1,
         (int)this) < 0 )
  {
    if ( a3 )
      NewMenuEntry::`scalar deleting destructor'(a3, v5);
  }
  else
  {
    v5 = ++v3[1];
    if ( *v3 + 4 * v5 != 4 )
      *(_DWORD *)(*v3 + 4 * v5 - 4) = a3;
  }
  v7 = 0;
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    0,
    &v8,
    &v7,
    v5);
  return 1;
}
