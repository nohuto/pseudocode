/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011F330
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B7EE0 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801D4280 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18042890C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog> > instance)
{
  int v4; // edi
  __int64 v5; // rcx
  Windows::Foundation::IExtensionCatalog *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)instance.ptr_);
  instance.ptr_->ptr_ = 0LL;
  v4 = RoActivateInstance(activatableClassId, &v7);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)&GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v5 = *(_QWORD *)GUID_07cee0d8_d555_4d61_9c37_01c194b0f208.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v5 )
    {
      v4 = v7->QueryInterface(v7, &GUID_07cee0d8_d555_4d61_9c37_01c194b0f208, (void **)&instance.ptr_->ptr_);
      v7->Release(v7);
    }
    else
    {
      instance.ptr_->ptr_ = v7;
    }
  }
  return (unsigned int)v4;
}
