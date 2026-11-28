/*
 * XREFs of ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340
 * Callers:
 *     ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z @ 0x180349244 (-IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z.c)
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180374070 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x1803ACE3C (-HandleMinShareIfNecessary@SharingUI@@AEAAJXZ.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x180426000 (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180426BB8 (-InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIExtensionListIt.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z @ 0x1804294D0 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@?$ComPtr@UIActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIExeServerActivatableClassRegistration@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18041B594 (--$As@UIExeServerActivatableClassRegistration@Foundation@Windows@@@-$ComPtr@UIActivatableClassRe.c)
 */

__int64 __fastcall GetAppIdForExtensionListItem(IExtensionListItem *peli, wchar_t **ppszAppId)
{
  int v4; // ebx
  Windows::Foundation::IExtensionRegistration *ptr; // rbx
  Windows::Foundation::IExeServerActivatableClassRegistration *v6; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v8; // edx
  void *v9; // rcx
  unsigned __int64 v10; // r9
  unsigned __int64 v12; // [rsp+20h] [rbp-28h]
  Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerActivatableClassRegistration> spExeClassRegistration; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerRegistration> spServerRegistration; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration> spClassRegistration; // [rsp+78h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionRegistration> spExtensionRegistration; // [rsp+80h] [rbp+38h] BYREF
  Windows::Internal::String strAppId; // [rsp+88h] [rbp+40h] BYREF

  *ppszAppId = 0LL;
  spExtensionRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistration);
  v4 = peli->GetExtensionRegistration(peli, (Windows::Foundation::IExtensionRegistration **)&spExtensionRegistration);
  if ( v4 >= 0 )
  {
    ptr = spExtensionRegistration.ptr_;
    spClassRegistration.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spClassRegistration);
    v4 = ptr->get_ActivatableClassRegistration(ptr, &spClassRegistration.ptr_);
    if ( v4 >= 0 )
    {
      spExeClassRegistration.ptr_ = 0LL;
      v4 = Microsoft::WRL::ComPtr<Windows::Foundation::IActivatableClassRegistration>::As<Windows::Foundation::IExeServerActivatableClassRegistration>(
             &spClassRegistration,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IExeServerActivatableClassRegistration> >)&spExeClassRegistration);
      if ( v4 >= 0 )
      {
        v6 = spExeClassRegistration.ptr_;
        spServerRegistration.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServerRegistration);
        v4 = v6->get_ServerRegistration(v6, &spServerRegistration.ptr_);
        if ( v4 >= 0 )
        {
          strAppId._hstring = 0LL;
          v4 = spServerRegistration.ptr_->get_AppUserModelId(spServerRegistration.ptr_, (HSTRING__ **)&strAppId);
          if ( v4 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(strAppId._hstring, 0LL);
            v10 = -1LL;
            do
              ++v10;
            while ( StringRawBuffer[v10] );
            v4 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v12, ppszAppId);
          }
          if ( strAppId._hstring )
            WindowsDeleteString(strAppId._hstring);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spServerRegistration);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExeClassRegistration);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spClassRegistration);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spExtensionRegistration);
  return (unsigned int)v4;
}
