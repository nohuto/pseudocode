/*
 * XREFs of ??$_Add@ABU_tagpropertykey@@@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJABU_tagpropertykey@@PAI@Z @ 0x69AB5A0F
 * Callers:
 *     ?GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x69AB5FFD (-GetPropertyKeysFromChangeArray@@YGJPAUIPropertyChangeArray@@AAV-$CCoSimpleArray@U_tagpropertyke.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJII@Z @ 0x69AB68E3 (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 */

int __thiscall CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_Add<_tagpropertykey const &>(
        _DWORD *this,
        const void *a2,
        int a3)
{
  int result; // eax
  int v5; // ecx
  void *v6; // edi

  result = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (result = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
                   v5 + 1,
                   v5),
        result >= 0) )
  {
    ++this[1];
    v6 = (void *)(20 * this[1] + *this - 20);
    if ( v6 )
      qmemcpy(v6, a2, 0x14u);
  }
  return result;
}
