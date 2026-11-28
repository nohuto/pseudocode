/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64__IInspectable_____ptr64_::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64___lambda_c2ba614df22a69e8c08ea204296c558e___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64_::Invoke @ 0x18000E3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaHidden@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180083A50 (-OnCortanaHidden@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@S.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64__IInspectable_____ptr64_::___Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64___lambda_c2ba614df22a69e8c08ea204296c558e___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64_::Invoke(
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *<args_0>,
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *<args_1>,
        IInspectable *a3)
{
  Windows::Internal::Shell::Experience::ICortanaExperienceManager_vtbl *v3; // r9
  CPenWorkspaceExperienceManager *v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx

  v3 = <args_0>[3].__vftable;
  v4 = (CPenWorkspaceExperienceManager *)((char *)<args_0>[2].__vftable + SLODWORD(<args_0>[4].__vftable));
  if ( v3 == (Windows::Internal::Shell::Experience::ICortanaExperienceManager_vtbl *)CPenWorkspaceExperienceManager::OnCortanaHidden )
    v5 = CPenWorkspaceExperienceManager::OnCortanaHidden(v4, <args_1>, a3);
  else
    v5 = ((__int64 (__fastcall *)(CPenWorkspaceExperienceManager *, Windows::Internal::Shell::Experience::ICortanaExperienceManager *))v3)(
           v4,
           <args_1>);
  v6 = v5;
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return v6;
}
