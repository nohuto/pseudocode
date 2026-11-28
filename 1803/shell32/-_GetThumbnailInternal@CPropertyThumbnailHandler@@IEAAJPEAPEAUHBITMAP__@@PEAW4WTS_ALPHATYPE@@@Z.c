/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18000AB60
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18000AD40 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18036CB00 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     IPropertyStore_GetUnknown @ 0x18000A030 (IPropertyStore_GetUnknown.c)
 *     CreateHBITMAPFromStream @ 0x1800196D4 (CreateHBITMAPFromStream.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180020844 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18036CA20 (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // rbx
  char *v7; // r14
  int HBITMAPFromStream; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  void *v17; // [rsp+48h] [rbp-21h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v20; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v7 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 80LL))(
                          v6,
                          &unk_18054FBC0,
                          3LL,
                          0LL,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v18);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
             v18,
             &PKEY_Thumbnail,
             &v20) >= 0
        && v20.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v20, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v20);
      }
      else
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
        if ( (int)IPropertyStore_GetUnknown(v18, (__int64)&PKEY_ThumbnailStream, v9, &v17) < 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
                                v18,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v13 = *((_QWORD *)this + 8);
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
            HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v16);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v18, v16, &pvar, (char *)this + 72, 0, a2, a3);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v16);
          }
          PropVariantClear(&pvar);
        }
        else
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v17, *((_QWORD *)this + 9), v10, a2);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
      }
    }
    v11 = &v18;
  }
  else
  {
    v16 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v17 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown(v16, (__int64)v7, v14, &v17);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v17, *((_QWORD *)this + 9), v15, a2);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
    }
    v11 = &v16;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
