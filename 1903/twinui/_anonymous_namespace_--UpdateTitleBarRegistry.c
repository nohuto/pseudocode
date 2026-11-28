/*
 * XREFs of _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18002C17C
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18002BD6C (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_017b2ffdbfd84a00dcd5802344e3553d_____lambda_017b2ffdbfd84a00dcd5802344e3553d___ @ 0x18002C28C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_017b2ffdbfd84.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006E93C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::UpdateTitleBarRegistry(const wchar_t *appId)
{
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *ptr; // rbx
  int v3; // eax
  int v4; // esi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > *v6; // rdi
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > *v7; // rcx
  DWORD CurrentThreadId; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spAppId; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_017b2ffdbfd84a00dcd5802344e3553d> > > result; // [rsp+60h] [rbp+18h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&spAppId);
  ptr = spAppId.ptr_;
  if ( !spAppId.ptr_ )
  {
    v4 = -2147024882;
    v10 = -2147024882;
    v11 = 1522;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v10);
    goto LABEL_11;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spAppId.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,
         appId,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v10 = v3;
    v11 = 1524;
    goto LABEL_16;
  }
  spAppId.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spAppId);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_017b2ffdbfd84a00dcd5802344e3553d_____lambda_017b2ffdbfd84a00dcd5802344e3553d___(
         &result,
         (UpdateTitleBarRegistry::__l21::<lambda_017b2ffdbfd84a00dcd5802344e3553d> *)&spAppId);
  v6 = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v6 )
    v6->Release(v6);
  if ( spAppId.ptr_ )
    spAppId.ptr_->Release(spAppId.ptr_);
  if ( v4 >= 0 )
    v4 = 0;
LABEL_11:
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v4;
}
