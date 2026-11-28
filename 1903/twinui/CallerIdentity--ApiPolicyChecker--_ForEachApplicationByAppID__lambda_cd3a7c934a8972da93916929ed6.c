/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___ @ 0x18043150C
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_cd3a7c934a8972da93916929ed6f73f0_::operator() @ 0x180431808 (_lambda_cd3a7c934a8972da93916929ed6f73f0_--operator().c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180432844 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_cd3a7c934a8972da93916929ed6f73f0___(
        const wchar_t *pszAppId,
        IImmersiveApplication *func)
{
  int AllApplicationsByAppID; // ebx
  unsigned int v5; // edi
  IObjectArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> spApplicationArray; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApplication; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cApps; // [rsp+78h] [rbp+38h] BYREF

  spApplicationArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
  AllApplicationsByAppID = CallerIdentity::FindAllApplicationsByAppID(pszAppId, &spApplicationArray.ptr_);
  if ( AllApplicationsByAppID >= 0 )
  {
    v5 = 0;
    for ( AllApplicationsByAppID = spApplicationArray.ptr_->GetCount(spApplicationArray.ptr_, &cApps);
          AllApplicationsByAppID >= 0;
          ++v5 )
    {
      if ( v5 >= cApps )
        break;
      spApplication.ptr_ = 0LL;
      ptr = spApplicationArray.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplication);
      AllApplicationsByAppID = ptr->GetAt(
                                 ptr,
                                 v5,
                                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                                 (void **)&spApplication.ptr_);
      if ( AllApplicationsByAppID >= 0 )
        AllApplicationsByAppID = lambda_cd3a7c934a8972da93916929ed6f73f0_::operator()(func, (bool *)spApplication.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplication);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
  return (unsigned int)AllApplicationsByAppID;
}
