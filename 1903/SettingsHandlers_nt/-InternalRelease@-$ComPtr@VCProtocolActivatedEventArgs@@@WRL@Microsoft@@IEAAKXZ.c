/*
 * XREFs of ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACB9C
 * Callers:
 *     _lambda_cd237982e2b981a0563a07b02bddb74d_::operator() @ 0x180070B54 (_lambda_cd237982e2b981a0563a07b02bddb74d_--operator().c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801AA500 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 *     ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801AB094 (--1-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801AD370 (-Release@CProtocolActivatedEventArgs@@UEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(
        CProtocolActivatedEventArgs **a1)
{
  CProtocolActivatedEventArgs *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CProtocolActivatedEventArgs::Release(v1);
  }
  return result;
}
