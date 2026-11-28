/*
 * XREFs of ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D889C
 * Callers:
 *     _lambda_d5f1273ee9c86bf82d7099571685a6c0_::operator() @ 0x18005AFC4 (_lambda_d5f1273ee9c86bf82d7099571685a6c0_--operator().c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801D5EE8 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 *     ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D6D50 (--1-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801D9150 (-Release@CProtocolActivatedEventArgs@@UEAAKXZ.c)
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
