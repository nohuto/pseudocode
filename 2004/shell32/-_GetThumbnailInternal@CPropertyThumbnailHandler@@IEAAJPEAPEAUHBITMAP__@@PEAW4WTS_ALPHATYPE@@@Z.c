/*
 * XREFs of ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180010DD0
 * Callers:
 *     ?GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180010DB0 (-GetThumbnail@CPropertyThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803FE4A0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CreateHBITMAPFromStream @ 0x18001003C (CreateHBITMAPFromStream.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180010FD4 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IPropertyStore_GetUnknown @ 0x180026260 (IPropertyStore_GetUnknown.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1803FE3AC (-CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPropertyThumbnailHandler::_GetThumbnailInternal(
        CPropertyThumbnailHandler *this,
        HBITMAP *a2,
        enum WTS_ALPHATYPE *a3)
{
  __int64 v6; // r15
  char *v7; // rdi
  __int64 (__fastcall *v8)(__int64, void *, __int64, _QWORD, GUID *, __int64 *); // rbx
  int HBITMAPFromStream; // ebx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  __int64 *v14; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF
  PROPVARIANT v22; // [rsp+70h] [rbp+7h] BYREF

  *a2 = 0LL;
  *a3 = WTSAT_UNKNOWN;
  v6 = *((_QWORD *)this + 8);
  if ( !v6 )
    return 2147549183LL;
  v7 = (char *)this + 104;
  if ( (unsigned int)operator==((char *)this + 104, &PKEY_Null) )
  {
    v20 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 80LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    HBITMAPFromStream = v8(v6, &unk_1805F8290, 3LL, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
    if ( HBITMAPFromStream >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
             v20,
             &PKEY_Thumbnail,
             &v22) >= 0
        && v22.vt )
      {
        HBITMAPFromStream = CreateThumbnailFromClipboardProperty(&v22, *(struct tagSIZE *)((char *)this + 72), a2);
        PropVariantClear(&v22);
      }
      else
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
        if ( (int)IPropertyStore_GetUnknown(v20, &PKEY_ThumbnailStream, v10, &v19) >= 0 )
        {
          HBITMAPFromStream = CreateHBITMAPFromStream(v19, *((_QWORD *)this + 9), v11, a2);
        }
        else
        {
          memset(&pvar, 0, sizeof(pvar));
          HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v20 + 40LL))(
                                v20,
                                &PKEY_ImageParsingName,
                                &pvar);
          if ( HBITMAPFromStream >= 0 )
          {
            v18 = 0LL;
            v12 = *((_QWORD *)this + 8);
            v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
            HBITMAPFromStream = v13(v12, &v18);
            if ( HBITMAPFromStream >= 0 )
              HBITMAPFromStream = CreateHBITMAPFromParsingNames(v20, v18, &pvar, (char *)this + 72, 0, a2, a3);
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v18);
          }
          PropVariantClear(&pvar);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      }
    }
    v14 = &v20;
  }
  else
  {
    v18 = 0LL;
    HBITMAPFromStream = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v6 + 80LL))(v6, v7, 1LL);
    if ( HBITMAPFromStream >= 0 )
    {
      v19 = 0LL;
      HBITMAPFromStream = IPropertyStore_GetUnknown(v18, v7, v16, &v19);
      if ( HBITMAPFromStream >= 0 )
        HBITMAPFromStream = CreateHBITMAPFromStream(v19, *((_QWORD *)this + 9), v17, a2);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
    }
    v14 = &v18;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
  if ( HBITMAPFromStream < 0 )
    return (unsigned int)-2147467263;
  return (unsigned int)HBITMAPFromStream;
}
