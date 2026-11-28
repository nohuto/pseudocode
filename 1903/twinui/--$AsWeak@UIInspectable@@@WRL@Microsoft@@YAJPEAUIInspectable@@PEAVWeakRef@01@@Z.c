/*
 * XREFs of ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x18002E358
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006FFC0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<IInspectable>(IInspectable *p, Microsoft::WRL::WeakRef *pWeak)
{
  IInspectable_vtbl *v2; // rax
  int v4; // ebx
  IWeakReference *ptr; // rbx
  IWeakReference *v6; // rax
  IWeakReferenceSource *v7; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWeakReferenceSource> refSource; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWeakReference> weakref; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+68h] [rbp+38h] BYREF

  v2 = p->__vftable;
  refSource.ptr_ = 0LL;
  v4 = v2->QueryInterface(p, &GUID_00000038_0000_0000_c000_000000000046, (void **)&refSource.ptr_);
  if ( v4 >= 0 )
  {
    weakref.ptr_ = 0LL;
    v4 = refSource.ptr_->GetWeakReference(refSource.ptr_, (IWeakReference **)&weakref);
    if ( v4 >= 0 )
    {
      ptr = weakref.ptr_;
      if ( weakref.ptr_ )
        weakref.ptr_->AddRef(weakref.ptr_);
      v6 = pWeak->ptr_;
      v9.ptr_ = 0LL;
      v12.ptr_ = (ICallingProcessInfo *)v6;
      pWeak->ptr_ = ptr;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakref);
  }
  v7 = refSource.ptr_;
  if ( refSource.ptr_ )
  {
    refSource.ptr_ = 0LL;
    v7->Release(v7);
  }
  return (unsigned int)v4;
}
