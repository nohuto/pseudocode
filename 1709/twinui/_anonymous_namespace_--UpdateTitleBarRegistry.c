/*
 * XREFs of _anonymous_namespace_::UpdateTitleBarRegistry @ 0x180068EB0
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x180074B4C (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2653779511ef6ca074efc7050a5d5314___ @ 0x180068F90 (Windows--Internal--ComTaskPool--QueueTask__lambda_2653779511ef6ca074efc7050a5d5314___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18007CFCC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x18007D040 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18007D090 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::UpdateTitleBarRegistry(const wchar_t *appId)
{
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *ptr; // rdi
  int v3; // eax
  int v4; // ebx
  Windows::Internal::TaskApartment v5; // ecx
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v6; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int (__fastcall *v8)(IUnknown *); // rax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > v13; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > spAppId; // [rsp+50h] [rbp+18h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&spAppId);
  ptr = spAppId.ptr_;
  if ( spAppId.ptr_ )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spAppId.ptr_->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >,
           appId,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v3;
    if ( v3 < 0 )
    {
      v10 = v3;
      v11 = 1422;
    }
    else
    {
      v13.ptr_ = ptr;
      Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v13);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_2653779511ef6ca074efc7050a5d5314___(
             v5,
             (UpdateTitleBarRegistry::__l21::<lambda_2653779511ef6ca074efc7050a5d5314> *)&v13);
      v6 = v13.ptr_;
      if ( v13.ptr_ )
      {
        v13.ptr_ = 0LL;
        Release = v6->Release;
        if ( (char *)Release == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
          CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v6);
        else
          Release(v6);
      }
      if ( v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_8;
      }
      v10 = v4;
      v11 = 1451;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v10);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x58Cu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
  }
LABEL_8:
  if ( ptr )
  {
    spAppId.ptr_ = 0LL;
    v8 = ptr->Release;
    if ( (char *)v8 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(ptr);
    else
      v8(ptr);
  }
  return (unsigned int)v4;
}
