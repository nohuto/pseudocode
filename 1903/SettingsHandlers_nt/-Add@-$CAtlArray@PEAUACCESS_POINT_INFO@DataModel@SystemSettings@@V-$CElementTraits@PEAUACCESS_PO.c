/*
 * XREFs of ?Add@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAA_KAEBQEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@Z @ 0x180102ED0
 * Callers:
 *     ?_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180106518 (-_AddCustomToApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z @ 0x1801068F0 (-_BuildApnList@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBG@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F4D34 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AA938 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x180104290 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 */

unsigned __int64 __fastcall ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::Add(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 result; // rax

  v2 = a1[1];
  if ( v2 >= a1[2]
    && !(unsigned __int8)ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
                           a1,
                           v2 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  result = v2;
  *(_QWORD *)(*a1 + 8 * v2) = *a2;
  ++a1[1];
  return result;
}
