/*
 * XREFs of ??_E?$AgileActivationFactory@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@VNil@Details@WRL@Microsoft@@V6789@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801B1D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::AgileActivationFactory<Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[17] = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 2));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
