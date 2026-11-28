/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180065A44
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8b199a0feb076873244f725fed1af37___::Run @ 0x180064E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8b199a0feb076873244f725fed1af37___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8851cf4622720583d7dc264105a93f48___::Run @ 0x18011DED0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8851cf4622720583d7dc264105a93f48___--Run.c)
 *     _lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator() @ 0x18014B6E0 (_lambda_9bd7be234eea7897eddc9cc6ea5de428_--operator().c)
 *     _lambda_9a97155497ff9d6cb16133a776b9af00_::operator() @ 0x18016C488 (_lambda_9a97155497ff9d6cb16133a776b9af00_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002E1A4 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs *p,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *pAgile)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > other; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( p )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(pAgile);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                           p,
                           (IAgileReference **)pAgile);
  }
  else
  {
    other.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::operator=(
      (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)pAgile,
      &other);
    Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&other);
  }
  return v2;
}
