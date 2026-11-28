/*
 * XREFs of CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x18008359C
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800830B0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180357838 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 * Callees:
 *     _lambda_c785ec2fede345fb65fc7503a339b520_::operator() @ 0x180084170 (_lambda_c785ec2fede345fb65fc7503a339b520_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(
        unsigned __int64 hostId,
        CPlaybackManager::ComputeAggregateApplicationState::__l2::<lambda_c785ec2fede345fb65fc7503a339b520> *fn,
        IImmersiveApplication *a3)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> *); // rcx
  int i; // ebx
  unsigned int v7; // edi
  IObjectArray *v8; // rcx
  IImmersiveApplicationArrayService2 *v9; // rcx
  IImmersiveApplication *ptr; // rcx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> spArrayService2; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cApps; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spAppArray; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> *))(hostId + 200);
  if ( v3 )
  {
    spArrayService2.ptr_ = 0LL;
    i = (**v3)(v3, &GUID_6ab2f0e6_cf78_4445_80dd_201879cf4c70, &spArrayService2);
    if ( i >= 0 )
    {
      spAppArray.ptr_ = 0LL;
      i = spArrayService2.ptr_->GetAllApplicationsByHostId(
            spArrayService2.ptr_,
            (unsigned __int64)fn,
            (IObjectArray **)&spAppArray);
      if ( i >= 0 )
      {
        v7 = 0;
        for ( i = spAppArray.ptr_->GetCount(spAppArray.ptr_, &cApps); i >= 0; ++v7 )
        {
          if ( v7 >= cApps )
            break;
          spApp.ptr_ = 0LL;
          i = spAppArray.ptr_->GetAt(spAppArray.ptr_, v7, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&spApp);
          if ( i >= 0 )
            i = lambda_c785ec2fede345fb65fc7503a339b520_::operator()(a3);
          ptr = spApp.ptr_;
          if ( spApp.ptr_ )
          {
            spApp.ptr_ = 0LL;
            ptr->Release(ptr);
          }
        }
      }
      v8 = spAppArray.ptr_;
      if ( spAppArray.ptr_ )
      {
        spAppArray.ptr_ = 0LL;
        v8->Release(v8);
      }
    }
    v9 = spArrayService2.ptr_;
    if ( spArrayService2.ptr_ )
    {
      spArrayService2.ptr_ = 0LL;
      v9->Release(v9);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
