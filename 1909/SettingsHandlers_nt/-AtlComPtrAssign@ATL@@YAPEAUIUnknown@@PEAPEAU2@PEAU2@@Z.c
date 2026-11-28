/*
 * XREFs of ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18010D638
 * Callers:
 *     ?OnSingletonDeinit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAXXZ @ 0x18010E040 (-OnSingletonDeinit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x180110AE4 (-_GetNetworkConnectionFromAdapterId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x180203620 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1802059D8 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x1802073FC (-CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 *     ?CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x180207DAC (-CreateInstance@CTrustedCertificateList@@SAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 *     ?CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z @ 0x1802085FC (-CreateInstance@CConnectionInfo@@SAJPEBUOPERATOR_CONNECTION_INFO@@PEAPEAUIConnectionInfo@@@Z.c)
 *     ?CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x180209A0C (-CreateInstance@CTrustedCertificate@@SAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertifi.c)
 *     ?_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z @ 0x18020C3DC (-_GetDefaultProfileInternal@CMbnApiUtil@@AEAAHPEAUIMbnInterface@@HPEAUWWAN_PROFILE@@@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18021148C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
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
