/*
 * XREFs of ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x1803C55E8
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803C5428 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1803C532C (-_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_GetSupportedFormats(
        CDevicesCharmSQMWriter *this,
        IDataTransferBroker *pSharingMgr,
        bool fFileExtensions)
{
  IDataTransferBroker_vtbl *v3; // rax
  unsigned int v4; // ebx
  int v8; // r14d
  int v9; // eax
  unsigned int i; // esi
  IDataTransferBroker_vtbl *v11; // rax
  int v12; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFormat; // [rsp+20h] [rbp-20h] BYREF
  unsigned int cFormats; // [rsp+80h] [rbp+40h] BYREF

  v3 = pSharingMgr->__vftable;
  v4 = 0;
  cFormats = 0;
  v8 = 0;
  if ( fFileExtensions )
    v9 = v3->EnsureSupportedFileExtension(pSharingMgr, &cFormats);
  else
    v9 = v3->EnsureSupportedDataPackageFormat(pSharingMgr, &cFormats);
  if ( v9 >= 0 )
  {
    for ( i = 0; i < cFormats; ++i )
    {
      memset(&spszFormat, 0, sizeof(spszFormat));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFormat);
      v11 = pSharingMgr->__vftable;
      spszFormat._cchStringData = -1LL;
      spszFormat._cchStringDataCapacity = -1LL;
      if ( fFileExtensions )
        v12 = v11->GetSupportedFileExtensionAt(pSharingMgr, i, &spszFormat._pszStringData);
      else
        v12 = v11->GetSupportedDataPackageFormatAt(pSharingMgr, i, &spszFormat._pszStringData);
      if ( v12 >= 0 && (int)CDevicesCharmSQMWriter::_AddFormat(this, spszFormat._pszStringData) >= 0 )
        ++v8;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFormat);
    }
  }
  if ( !v8 )
    return (unsigned int)-2147467259;
  return v4;
}
