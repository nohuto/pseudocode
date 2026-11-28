/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1f91a73019a693ccc4fd57e13590ab19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1800AC564
 * Callers:
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x1800BAB94 (-CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewMe.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18001DAE4 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1800AC67C (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800AF5A0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1f91a73019a693ccc4fd57e13590ab19_>(
        __int64 a1,
        _QWORD *a2,
        NewMenuEntry **a3)
{
  _QWORD *v3; // rbx
  NewMenuEntry *v5; // rdi
  __int64 v6; // rdx
  unsigned int v7; // edx
  NewMenuEntry **v8; // r9
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD **)a1;
  v5 = *a3;
  v11[0] = *a2;
  v6 = v3[1];
  if ( v6 == v3[3]
    && CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (__int64)v3,
         v6 + 1) < 0 )
  {
    if ( v5 )
      NewMenuEntry::`scalar deleting destructor'(v5, v7);
  }
  else
  {
    v8 = (NewMenuEntry **)(*v3 + 8 * v3[1]++);
    if ( v8 )
      *v8 = v5;
  }
  v10 = 0LL;
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    *(_QWORD *)(a1 + 8),
    0LL,
    v11,
    &v10);
  return 1LL;
}
