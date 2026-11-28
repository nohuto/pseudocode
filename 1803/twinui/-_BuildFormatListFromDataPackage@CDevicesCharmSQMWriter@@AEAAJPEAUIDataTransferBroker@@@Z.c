/*
 * XREFs of ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803151A8
 * Callers:
 *     ?WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180315080 (-WriteDatapointForTapToSend@CDevicesCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x180035898 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180314540 (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x180314838 (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x1803149CC (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 *     ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1803150AC (-_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x180315368 (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_BuildFormatListFromDataPackage(
        CDevicesCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  int NonDelayRenderedStorageItems; // ebx
  __int64 v5; // rbx
  HSTRING *v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // esi
  char v10[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]

  *((_DWORD *)this + 26) = 0;
  *((_WORD *)this + 56) = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( (*(int (__fastcall **)(struct IDataTransferBroker *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v11) < 0 )
    goto LABEL_14;
  v14 = 0LL;
  NonDelayRenderedStorageItems = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>::As<Windows::ApplicationModel::DataTransfer::IDataPackageView>(
                                   &v11,
                                   &v14);
  if ( NonDelayRenderedStorageItems >= 0 )
  {
    v5 = v14;
    v6 = Windows::Internal::StringReference::StringReference(&string, L"Shell IDList Array");
    if ( (*(int (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v5 + 80LL))(v5, *v6, v10) >= 0 && v10[0] )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      NonDelayRenderedStorageItems = GetNonDelayRenderedStorageItems(v11, &v12, &v13);
      if ( NonDelayRenderedStorageItems >= 0 )
      {
        v7 = v13;
        v8 = 0;
        for ( *((_DWORD *)this + 26) = v13; v8 < v7; ++v8 )
        {
          string = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
          v16 = -1LL;
          v17 = -1LL;
          NonDelayRenderedStorageItems = GetStorageItemTypeAt(v12, v8, (unsigned __int16 **)&string);
          if ( NonDelayRenderedStorageItems >= 0 )
            CDevicesCharmSQMWriter::_AddFormat(this, (wchar_t *)string);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    else
    {
      NonDelayRenderedStorageItems = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( NonDelayRenderedStorageItems < 0 || !*((_DWORD *)this + 26) )
  {
LABEL_14:
    NonDelayRenderedStorageItems = CDevicesCharmSQMWriter::_GetSupportedFormats(this, a2, 1);
    if ( NonDelayRenderedStorageItems >= 0
      || (NonDelayRenderedStorageItems = CDevicesCharmSQMWriter::_GetSupportedFormats(this, a2, 0),
          NonDelayRenderedStorageItems >= 0) )
    {
      *((_DWORD *)this + 26) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)NonDelayRenderedStorageItems;
}
