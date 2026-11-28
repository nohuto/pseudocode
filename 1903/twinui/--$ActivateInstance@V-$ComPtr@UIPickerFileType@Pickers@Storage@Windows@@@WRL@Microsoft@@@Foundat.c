/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPickerFileType@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180341DEC
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180348B74 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IPickerFileType> > instance)
{
  int v4; // edi
  __int64 v5; // rcx
  Windows::Storage::Pickers::IPickerFileType *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)instance.ptr_);
  instance.ptr_->ptr_ = 0LL;
  v4 = RoActivateInstance(activatableClassId, &v7);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)&GUID_c72ecb37_09e8_460e_9485_baa88e6d5752.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_c72ecb37_09e8_460e_9485_baa88e6d5752.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v5 = *(_QWORD *)GUID_c72ecb37_09e8_460e_9485_baa88e6d5752.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v5 )
    {
      v4 = v7->QueryInterface(v7, &GUID_c72ecb37_09e8_460e_9485_baa88e6d5752, (void **)&instance.ptr_->ptr_);
      v7->Release(v7);
    }
    else
    {
      instance.ptr_->ptr_ = v7;
    }
  }
  return (unsigned int)v4;
}
