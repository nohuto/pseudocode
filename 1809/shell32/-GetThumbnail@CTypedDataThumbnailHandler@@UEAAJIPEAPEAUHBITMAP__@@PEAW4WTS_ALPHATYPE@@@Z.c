/*
 * XREFs of ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803D3160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800184B4 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypedDataThumbnailHandler::GetThumbnail(
        CTypedDataThumbnailHandler *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  __int64 v7; // rbx
  int v9; // ebx
  __int64 v10; // rbx
  unsigned int v12[2]; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v13; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v14; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = WTSAT_UNKNOWN;
  v7 = *((_QWORD *)this + 3);
  v13 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v13);
  v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v7 + 80LL))(
         v7,
         &PKEY_ImageParsingName,
         1LL,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v13);
  if ( v9 >= 0 )
  {
    pvar.vt = 0;
    v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v13->lpVtbl->GetValue)(
           v13,
           &PKEY_ImageParsingName,
           &pvar);
    if ( v9 >= 0 )
    {
      v10 = *((_QWORD *)this + 3);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      v9 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v10 + 32LL))(v10, &v14);
      if ( v9 >= 0 )
      {
        v12[0] = a2;
        v12[1] = a2;
        v9 = CreateHBITMAPFromParsingNames(v13, v14, &pvar, v12, 3, a3, a4);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    }
    PropVariantClear(&pvar);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v13);
  return (unsigned int)v9;
}
