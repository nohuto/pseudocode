/*
 * XREFs of _lambda_6c564f6ca680034b6e38b5cd8c30837b_::operator() @ 0x1801F2798
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801FD090 (std--_Func_impl_std--_Callable_obj__lambda_6c564f6ca680034b6e38b5cd8c30837b__0__std_ea_1801FD090.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180055884 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _CxxThrowException_0 @ 0x1800B8543 (_CxxThrowException_0.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801F48B0 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1801F60EC (-InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6c564f6ca680034b6e38b5cd8c30837b_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  struct IInspectable *v6[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-48h] BYREF
  char v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v6[1] = (struct IInspectable *)-2LL;
  v6[0] = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 8), v6) >= 0 && v6[0] )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      _m_prefetchw((const void *)(v2 + 16));
      v3 = *(_DWORD *)(v2 + 16);
      do
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 16), v3, v3);
      }
      while ( v4 != v3 );
      if ( v3 )
      {
        exception::exception((exception *)pExceptionObject);
        pExceptionObject[0] = &pplx::invalid_operation::`vftable';
        v10 = 15LL;
        v9 = 0LL;
        v8 = 0;
        throw (pplx::task_canceled *)pExceptionObject;
      }
    }
    PWSExperienceManagerTelemetry::InkWorkspace_MenuTimeoutEvent();
    CPenWorkspaceExperienceManager::ClosePenWorkspace(*(CPenWorkspaceExperienceManager **)a1);
  }
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v6);
}
