/*
 * XREFs of ?Add@?$CAtlArray@V?$CComQIPtr@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@2@@ATL@@QEAA_KPEAUIConnectionInfo@@@Z @ 0x18020700C
 * Callers:
 *     ?AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z @ 0x180207070 (-AddRecord@CConnectionInfoList@@UEAAJPEBUOPERATOR_CONNECTION_INFO@@@Z.c)
 *     ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x180207A70 (-AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800AAD48 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1800D4D60 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ?GrowBuffer@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@AEAA_N_K@Z @ 0x180104C70 (-GrowBuffer@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe_fdf9.c)
 */

unsigned __int64 __fastcall ATL::CAtlArray<ATL::CComQIPtr<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>,ATL::CComQIPtrElementTraits<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>>::Add(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v2; // rdi

  v2 = a1[1];
  if ( v2 >= a1[2]
    && !ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::GrowBuffer(
          (__int64)a1,
          v2 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
    (_QWORD *)(*a1 + 8 * v2),
    a2);
  ++a1[1];
  return v2;
}
