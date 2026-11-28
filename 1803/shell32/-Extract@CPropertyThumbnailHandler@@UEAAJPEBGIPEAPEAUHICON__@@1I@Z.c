/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18036CB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x18005FB94 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D3E4 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  const struct _GUID *v9; // r9
  int ThumbnailHandlerAndStreamFromUrl; // ebx
  HGDIOBJ v11; // rcx
  HGDIOBJ v12; // rcx
  HGDIOBJ ho; // [rsp+30h] [rbp-40h] BYREF
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v6 = *((_QWORD *)this + 2);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v6 + 136LL))(
         v6,
         &PKEY_ImageParsingName,
         &v18) < 0 )
    goto LABEL_18;
  pstm = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                       *((struct IShellItem **)this + 2),
                                       v18,
                                       &pstm,
                                       v9,
                                       &v15);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    if ( a4 )
    {
      ho = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HGDIOBJ *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
                                           v15,
                                           (unsigned __int16)a6,
                                           &ho,
                                           v17);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap((unsigned __int16)a6, (HBITMAP)ho, a4);
      IStream_Reset(pstm);
      v11 = ho;
      ho = 0LL;
      if ( v11 )
        DeleteObject(v11);
    }
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 && a5 )
    {
      ho = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, HGDIOBJ *, _BYTE *))(*(_QWORD *)v15 + 24LL))(
                                           v15,
                                           HIWORD(a6),
                                           &ho,
                                           v17);
      if ( ThumbnailHandlerAndStreamFromUrl < 0
        || (ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(HIWORD(a6), (HBITMAP)ho, a5),
            ThumbnailHandlerAndStreamFromUrl < 0) )
      {
        if ( a4 && *a4 )
        {
          DestroyIcon(*a4);
          *a4 = 0LL;
        }
      }
      v12 = ho;
      ho = 0LL;
      if ( v12 )
        DeleteObject(v12);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pstm);
  if ( ThumbnailHandlerAndStreamFromUrl < 0 )
LABEL_18:
    ThumbnailHandlerAndStreamFromUrl = -2147467263;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
