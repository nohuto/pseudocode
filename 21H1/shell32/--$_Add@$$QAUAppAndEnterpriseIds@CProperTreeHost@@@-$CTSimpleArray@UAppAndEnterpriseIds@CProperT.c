/*
 * XREFs of ??$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QAEJ$$QAUAppAndEnterpriseIds@CProperTreeHost@@PAI@Z @ 0x69BF448D
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___::_ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___ @ 0x69BF460B (wil--details--ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___--_ScopeExitFn__lambda_f838.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF4852 (-CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QAEJII@Z @ 0x69AB68E3 (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 *     ??0AppAndEnterpriseIds@CProperTreeHost@@QAE@$$QAU01@@Z @ 0x69BF4525 (--0AppAndEnterpriseIds@CProperTreeHost@@QAE@$$QAU01@@Z.c)
 */

int __userpurge CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        int a3,
        int a4)
{
  int v5; // edi
  int v6; // eax

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    if ( 20 * a1[1] + *a1 - 20 )
      CProperTreeHost::AppAndEnterpriseIds::AppAndEnterpriseIds(a3);
  }
  return v5;
}
