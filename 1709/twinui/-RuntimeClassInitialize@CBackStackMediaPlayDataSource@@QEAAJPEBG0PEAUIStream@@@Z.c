/*
 * XREFs of ?RuntimeClassInitialize@CBackStackMediaPlayDataSource@@QEAAJPEBG0PEAUIStream@@@Z @ 0x1801C954C
 * Callers:
 *     ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801C7344 (--$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::RuntimeClassInitialize(
        CBackStackMediaPlayDataSource *this,
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszTitle,
        IStream *pAlbumArt)
{
  int inited; // ebx
  __int64 v9; // rdx
  Microsoft::WRL::ComPtr<IPropertyStore> spMediaProps; // [rsp+20h] [rbp-20h] BYREF
  CPropVariant varType; // [rsp+28h] [rbp-18h] BYREF

  spMediaProps.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaProps);
  inited = PSCreateMemoryPropertyStoreMarshalByValue(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &spMediaProps);
  if ( inited >= 0 )
  {
    varType.vt = 31;
    varType.decVal.Lo64 = (unsigned __int64)pszAppUserModelId;
    inited = spMediaProps.ptr_->SetValue(spMediaProps.ptr_, &PKEY_AppUserModel_ID, &varType);
    if ( inited >= 0 )
    {
      varType.vt = 0;
      inited = InitPropVariantFromGUIDAsString(&ID_MS_MEDIA_SCHEMA_MUSIC, &varType);
      if ( inited >= 0 )
        inited = spMediaProps.ptr_->SetValue(spMediaProps.ptr_, &PKEY_Media_ClassPrimaryID, &varType);
      PropVariantClear(&varType);
      if ( inited >= 0 )
      {
        varType.vt = 31;
        varType.decVal.Lo64 = (unsigned __int64)pszTitle;
        inited = spMediaProps.ptr_->SetValue(spMediaProps.ptr_, &PKEY_Title, &varType);
        if ( inited >= 0 )
        {
          if ( pAlbumArt )
          {
            varType.decVal.Lo64 = (unsigned __int64)pAlbumArt;
            varType.vt = 66;
            inited = spMediaProps.ptr_->SetValue(spMediaProps.ptr_, &PKEY_ThumbnailStream, &varType);
          }
          if ( inited >= 0 )
            inited = AgileGitPtr::Initialize(
                       &this->_gpMediaProps,
                       v9,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       spMediaProps.ptr_);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaProps);
  return (unsigned int)inited;
}
