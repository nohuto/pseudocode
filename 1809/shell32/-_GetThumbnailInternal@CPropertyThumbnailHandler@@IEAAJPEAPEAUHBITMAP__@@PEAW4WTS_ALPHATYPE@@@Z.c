/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18001F8D0
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18001F8B0 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803D2DB0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180014388 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800184B4 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     IPropertyStore_GetUnknown @ 0x18001FEE4 (IPropertyStore_GetUnknown.c)
 *     CreateHBITMAPFromStream @ 0x1800247A4 (CreateHBITMAPFromStream.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3,
        __int64 a4)
{
  __int64 v7; // rbx
  char *v8; // r14
  int HBITMAPFromStream; // ebx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 *v13; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  struct IShellItem *v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h] BYREF
  struct IPropertyStore *v19; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v21; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v7 = *((_QWORD *)this + 8);
  if ( !v7 )
    return 2147549183LL;
  v8 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null, a3, a4) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v7 + 80LL))(
                          v7,
                          &unk_1805CDF78,
                          3LL,
                          0LL,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v19);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v19->lpVtbl->GetValue)(
             v19,
             &PKEY_Thumbnail,
             &v21) >= 0
        && v21.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v21, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v21);
      }
      else
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
        if ( (int)IPropertyStore_GetUnknown(v19, &PKEY_ThumbnailStream, v10, &v18) >= 0 )
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v18, *((_QWORD *)this + 9), v11, a2);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v19->lpVtbl->GetValue)(
                                v19,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v12 = *((_QWORD *)this + 8);
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
            HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v12 + 32LL))(
                                  v12,
                                  &v17);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v19, v17, &pvar, (unsigned int *)this + 18, 0, a2, a3);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
          }
          PropVariantClear(&pvar);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
      }
    }
    v13 = (__int64 *)&v19;
  }
  else
  {
    v17 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v7 + 80LL))(v7, v8, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v18 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown(v17, v8, v15, &v18);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v18, *((_QWORD *)this + 9), v16, a2);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
    }
    v13 = (__int64 *)&v17;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
