/*
 * XREFs of ?InternalRelease@?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DA2C
 * Callers:
 *     _dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__ @ 0x1800DEB60 (_dynamic_atexit_destructor_for__CShellSnapComponent--s_spTrustedComponentForegroundControl__.c)
 *     _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x1800DEB90 (_dynamic_atexit_destructor_for__WindowManagementEvents--s_foregroundControl__.c)
 *     _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x1800DEBA0 (_dynamic_atexit_destructor_for__CEdgeInvoker--s_spTimerInstance__.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(Microsoft::WRL::ComPtr<CEdgeInvoker> *this)
{
  __int64 result; // rax
  CEdgeInvoker *ptr; // rcx

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    return ((__int64 (__fastcall *)(CEdgeInvoker *))ptr->Release)(ptr);
  }
  return result;
}
