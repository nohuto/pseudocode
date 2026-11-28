/*
 * XREFs of ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18038D820
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18038D550 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1803896C0 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x18038D9A0 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x18038E208 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::CopyFrom(CQuickLinkInfoPriv *this, const CQuickLinkInfoPriv *src)
{
  int v4; // ebx
  unsigned int cDataPackageFormats; // ecx
  unsigned int cFileExtension; // ecx
  Windows::Storage::Streams::IRandomAccessStreamReference *ptr; // rsi
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = ReplaceString(src->_quickLinkInfo.pszTitle, 0xFFu, &this->_quickLinkInfo.pszTitle);
  if ( v4 >= 0 )
  {
    v4 = ReplaceString(src->_quickLinkInfo.pszAppName, 0xFFu, &this->_quickLinkInfo.pszAppName);
    if ( v4 >= 0 )
    {
      v4 = ReplaceString(src->_quickLinkInfo.pszPackageId, 0xFFu, &this->_quickLinkInfo.pszPackageId);
      if ( v4 >= 0 )
      {
        v4 = ReplaceString(src->_quickLinkInfo.pszTargetId, 0x400u, &this->_quickLinkInfo.pszTargetId);
        if ( v4 >= 0 )
        {
          v4 = ReplaceString(src->_quickLinkInfo.pszIconReference, 0xFFu, &this->_quickLinkInfo.pszIconReference);
          if ( v4 >= 0 )
          {
            v4 = ReplaceString(src->_quickLinkInfo.pszAppId, 0xFFu, &this->_quickLinkInfo.pszAppId);
            if ( v4 >= 0 )
            {
              v4 = ReplaceString(src->_quickLinkInfo.pszAcId, 0xFFu, &this->_quickLinkInfo.pszAcId);
              if ( v4 >= 0 )
              {
                FreeStringArray(
                  this->_quickLinkInfo.cDataPackageFormats,
                  (LPVOID *)this->_quickLinkInfo.prgDataPackageFormats);
                cDataPackageFormats = src->_quickLinkInfo.cDataPackageFormats;
                if ( cDataPackageFormats )
                  v4 = CopyStringArray(
                         cDataPackageFormats,
                         src->_quickLinkInfo.prgDataPackageFormats,
                         &this->_quickLinkInfo.prgDataPackageFormats,
                         &this->_quickLinkInfo.cDataPackageFormats);
                if ( v4 >= 0 )
                {
                  FreeStringArray(this->_quickLinkInfo.cFileExtension, (LPVOID *)this->_quickLinkInfo.prgFileExtension);
                  cFileExtension = src->_quickLinkInfo.cFileExtension;
                  if ( cFileExtension )
                    v4 = CopyStringArray(
                           cFileExtension,
                           src->_quickLinkInfo.prgFileExtension,
                           &this->_quickLinkInfo.prgFileExtension,
                           &this->_quickLinkInfo.cFileExtension);
                  if ( v4 >= 0 )
                  {
                    this->_quickLinkInfo.cActivations = src->_quickLinkInfo.cActivations;
                    ptr = src->_spThumbnailStreamRef.ptr_;
                    if ( this->_spThumbnailStreamRef.ptr_ != ptr )
                    {
                      v9.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)ptr;
                      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
                      v9.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spThumbnailStreamRef.ptr_;
                      this->_spThumbnailStreamRef.ptr_ = ptr;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v9);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
