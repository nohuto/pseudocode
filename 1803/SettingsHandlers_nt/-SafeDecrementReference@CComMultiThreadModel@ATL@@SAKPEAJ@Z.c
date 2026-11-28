/*
 * XREFs of ?SafeDecrementReference@CComMultiThreadModel@ATL@@SAKPEAJ@Z @ 0x180075590
 * Callers:
 *     ?Release@?$CComObject@VCOperator@@@ATL@@UEAAKXZ @ 0x180232270 (-Release@-$CComObject@VCOperator@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ @ 0x180235E40 (-Release@-$CComObject@VCConnectionInfoList@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ @ 0x180236E70 (-Release@-$CComObject@VCConnectionInfo@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ @ 0x180237AE0 (-Release@-$CComObject@VCTrustedCertificate@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall ATL::CComMultiThreadModel::SafeDecrementReference(int *a1)
{
  return ATL::SafeDecrementReferenceMultiThread(a1);
}
