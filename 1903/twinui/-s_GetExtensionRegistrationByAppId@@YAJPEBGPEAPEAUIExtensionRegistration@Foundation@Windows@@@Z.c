/*
 * XREFs of ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180374070
 * Callers:
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180373E80 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z @ 0x180373FD8 (-s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180425D44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180426340 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall s_GetExtensionRegistrationByAppId(
        const wchar_t *pszAppId,
        Windows::Foundation::IExtensionRegistration **ppExtensionRegistration)
{
  const _tagpropertykey *v4; // rdx
  wchar_t *psz; // rdx
  int Instance; // edi
  unsigned int i; // esi
  IObjectArray *ptr; // rbx
  int AppIdForExtensionListItem; // eax
  wchar_t *v10; // rbx
  wchar_t *v11; // rax
  int v12; // r8d
  int v13; // ecx
  CMemString<CMemString_PolicyCoTaskMem> spszPackageFamilyName; // [rsp+30h] [rbp-10h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cExtensions; // [rsp+88h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spoaSettingsExtensions; // [rsp+98h] [rbp+58h] BYREF

  *ppExtensionRegistration = 0LL;
  spszPackageFamilyName._psz = 0LL;
  CoTaskMemFree(0LL);
  s_GetAppStringProperty(pszAppId, v4, &spszPackageFamilyName._psz);
  spoaSettingsExtensions.ptr_ = 0LL;
  if ( spszPackageFamilyName._psz && *spszPackageFamilyName._psz )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaSettingsExtensions);
    psz = spszPackageFamilyName._psz;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaSettingsExtensions);
    psz = 0LL;
  }
  Instance = CExtensionList::CreateInstance(
               L"Windows.Search",
               psz,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (void **)&spoaSettingsExtensions.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spoaSettingsExtensions.ptr_->GetCount(spoaSettingsExtensions.ptr_, &cExtensions);
    if ( Instance >= 0 )
    {
      Instance = -2147467259;
      for ( i = 0; i < cExtensions; ++i )
      {
        ptr = spoaSettingsExtensions.ptr_;
        speli.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
        if ( ptr->GetAt(ptr, i, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&speli.ptr_) >= 0 )
        {
          spszAppId._psz = 0LL;
          CoTaskMemFree(0LL);
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(speli.ptr_, &spszAppId._psz);
          v10 = spszAppId._psz;
          if ( AppIdForExtensionListItem >= 0 )
          {
            v11 = spszAppId._psz;
            do
            {
              v12 = *(unsigned __int16 *)((char *)v11 + (char *)pszAppId - (char *)spszAppId._psz);
              v13 = *v11 - v12;
              if ( v13 )
                break;
              ++v11;
            }
            while ( v12 );
            if ( !v13 )
            {
              Instance = speli.ptr_->GetExtensionRegistration(speli.ptr_, ppExtensionRegistration);
              CoTaskMemFree(v10);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
              break;
            }
          }
          CoTaskMemFree(spszAppId._psz);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaSettingsExtensions);
  CoTaskMemFree(spszPackageFamilyName._psz);
  return (unsigned int)Instance;
}
