/*
 * XREFs of ??$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModalWindow@Internal@ShellExperienceHelpers@@PEAVAgileRef@01@@Z @ 0x1802C548C
 * Callers:
 *     _lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator() @ 0x1800BD2AC (_lambda_ff70f74070915e8cfc7d0f5db4d674e7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<ShellExperienceHelpers::Internal::IProxyModalWindow>(
        ShellExperienceHelpers::Internal::IProxyModalWindow *p,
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
                           &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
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
