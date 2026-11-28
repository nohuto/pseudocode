/*
 * XREFs of ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1800DCBD0
 * Callers:
 *     ??1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DA2A4 (--1CNetworkSelectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1800DCBD0 (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DF714 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1802210B4 (--1ATManager@@QEAA@XZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18008BC98 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ @ 0x1800DAED8 (-FreeDataChain@CAtlPlex@ATL@@QEAAXXZ.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1800DCBD0 (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 */

void __fastcall ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll(
        __int64 a1)
{
  _QWORD *v2; // rcx
  bool v3; // zf
  __int64 v4; // rax
  ATL::CAtlPlex **v5; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    do
    {
      v2 = *(_QWORD **)a1;
      if ( !*(_QWORD *)a1 )
        ATL::AtlThrowImpl(-2147467259);
      *(_QWORD *)a1 = *v2;
      *v2 = *(_QWORD *)(a1 + 32);
      v3 = (*(_QWORD *)(a1 + 16))-- == 1LL;
      v4 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v2;
      if ( v3 )
      {
        ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll(a1);
        v4 = *(_QWORD *)(a1 + 16);
      }
    }
    while ( v4 );
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v5 = *(ATL::CAtlPlex ***)(a1 + 24);
  if ( v5 )
  {
    ATL::CAtlPlex::FreeDataChain(v5);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
