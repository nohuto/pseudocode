/*
 * XREFs of ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x180396300
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180396B84 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A5EEC (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStorageItemTypeAt(__int64 a1, unsigned int a2, void **a3)
{
  int Lpcwstr; // ebx
  __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Lpcwstr = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a2, &v15);
  if ( Lpcwstr >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Lpcwstr = (**v15)(v15, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v14);
    if ( Lpcwstr >= 0 )
    {
      string = 0LL;
      Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 48LL))(v14, &string);
      if ( Lpcwstr >= 0 )
      {
        v13 = string;
        *a3 = 0LL;
        Lpcwstr = Windows::Internal::String::GetLpcwstr(&v13, (PCWSTR *)&v12);
        if ( Lpcwstr >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v12[v9] );
          Lpcwstr = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v12, v9, v11, a3);
        }
      }
      if ( string )
        WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)Lpcwstr;
}
