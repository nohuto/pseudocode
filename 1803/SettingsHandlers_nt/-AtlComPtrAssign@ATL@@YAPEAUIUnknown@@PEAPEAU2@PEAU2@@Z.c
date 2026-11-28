/*
 * XREFs of ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800E3CC8
 * Callers:
 *     ?StartUUPSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180076AD8 (-StartUUPSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?OnSingletonDeinit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E4650 (-OnSingletonDeinit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x1800E6DFC (-_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 *     ?CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z @ 0x180225D5C (-CreateInstance@CDataDeployment@@SAJPEAPEAV1@@Z.c)
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180231654 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233890 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x180235154 (-CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 *     ?CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x180235AB8 (-CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 *     ?CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x180236320 (-CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z.c)
 *     ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x18023763C (-CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x180239E40 (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18023EEAC (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 *     ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x1802524D0 (-ReleaseSearcher@CUpdateSearcher@@QEAAXXZ.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x1802526CC (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

struct IUnknown *__fastcall ATL::AtlComPtrAssign(struct IUnknown **a1, struct IUnknown *a2)
{
  if ( !a1 )
    return 0LL;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  if ( *a1 )
    ((void (__fastcall *)(_QWORD))(*a1)->Release)(*a1);
  *a1 = a2;
  return a2;
}
