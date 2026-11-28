/*
 * XREFs of ??$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@PEAVAgileRef@01@@Z @ 0x1802C5408
 * Callers:
 *     _lambda_02c3fa579a3c95d320234dc8d91770ac_::operator() @ 0x1802C8C38 (_lambda_02c3fa579a3c95d320234dc8d91770ac_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs>(
        Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *p,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *pAgile)
{
  unsigned int v2; // ebx
  IAgileReference *ptr; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( p )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(pAgile);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
                           p,
                           (IAgileReference **)pAgile);
  }
  else
  {
    ptr = (IAgileReference *)pAgile->ptr_;
    v7.ptr_ = 0LL;
    pAgile->ptr_ = 0LL;
    if ( ptr )
      ptr->Release(ptr);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  return v2;
}
