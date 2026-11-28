/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64__Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64_::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64___lambda_35ad86ac594206264079c4876d11e370___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64_::Invoke @ 0x18000E340
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x180083A40 (-OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Sh.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64__Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64_::___Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64___lambda_35ad86ac594206264079c4876d11e370___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64_::Invoke(
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *<args_0>,
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *<args_1>,
        Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  Windows::Internal::Shell::Experience::ICortanaExperienceManager_vtbl *v3; // r9
  CPenWorkspaceExperienceManager *v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx

  v3 = <args_0>[3].__vftable;
  v4 = (CPenWorkspaceExperienceManager *)((char *)<args_0>[2].__vftable + SLODWORD(<args_0>[4].__vftable));
  if ( v3 == (Windows::Internal::Shell::Experience::ICortanaExperienceManager_vtbl *)CPenWorkspaceExperienceManager::OnCortanaShown )
    v5 = CPenWorkspaceExperienceManager::OnCortanaShown(v4, <args_1>, a3);
  else
    v5 = ((__int64 (__fastcall *)(CPenWorkspaceExperienceManager *, Windows::Internal::Shell::Experience::ICortanaExperienceManager *))v3)(
           v4,
           <args_1>);
  v6 = v5;
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  return v6;
}
