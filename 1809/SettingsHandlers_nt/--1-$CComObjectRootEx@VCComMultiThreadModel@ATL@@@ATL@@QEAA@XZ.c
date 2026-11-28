/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ @ 0x180230718
 * Callers:
 *     _COperator::COperator_::_1_::dtor$0 @ 0x180230665 (_COperator--COperator_--_1_--dtor$0.c)
 *     _CConnectionInfoList::CConnectionInfoList_::_1_::dtor$0 @ 0x1802344D4 (_CConnectionInfoList--CConnectionInfoList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::CTrustedCertificateList_::_1_::dtor$0 @ 0x180234F74 (_CTrustedCertificateList--CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CConnectionInfo::CConnectionInfo_::_1_::dtor$0 @ 0x1802358BC (_CConnectionInfo--CConnectionInfo_--_1_--dtor$0.c)
 *     _CTrustedCertificate::CTrustedCertificate_::_1_::dtor$0 @ 0x180236D65 (_CTrustedCertificate--CTrustedCertificate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 8;
  if ( *(_BYTE *)(v1 + 40) )
  {
    *(_BYTE *)(v1 + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)v1);
  }
}
