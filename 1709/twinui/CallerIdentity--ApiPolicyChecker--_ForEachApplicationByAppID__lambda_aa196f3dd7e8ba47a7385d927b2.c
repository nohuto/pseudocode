/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b222f3d___ @ 0x18048FE3C
 * Callers:
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180490824 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_aa196f3dd7e8ba47a7385d927b222f3d_::operator() @ 0x18049012C (_lambda_aa196f3dd7e8ba47a7385d927b222f3d_--operator().c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180490DD4 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_aa196f3dd7e8ba47a7385d927b222f3d___(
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
        AllApplicationsByAppID = lambda_aa196f3dd7e8ba47a7385d927b222f3d_::operator()(func, (bool *)spApplication.ptr_);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplication);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
  return (unsigned int)AllApplicationsByAppID;
}
