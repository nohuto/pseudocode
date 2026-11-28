/*
 * XREFs of ??$_Add@ABUSERVICE_ITEM@CProfferService@@@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QAEJABUSERVICE_ITEM@CProfferService@@PAI@Z @ 0x699630DB
 * Callers:
 *     ?ProfferService@CProfferService@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x69963180 (-ProfferService@CProfferService@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QAEJII@Z @ 0x6996269F (-_EnsureCapacity@-$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

int __userpurge CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::_Add<CProfferService::SERVICE_ITEM const &>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        const void *a3,
        int a4)
{
  int result; // eax
  int v6; // ecx
  void *v7; // edi

  result = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (result = CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::_EnsureCapacity(
                   (unsigned int)a1,
                   a2,
                   (unsigned int)a1,
                   v6 + 1,
                   v6),
        result >= 0) )
  {
    ++a1[1];
    v7 = (void *)(24 * a1[1] + *a1 - 24);
    if ( v7 )
      qmemcpy(v7, a3, 0x18u);
  }
  return result;
}
