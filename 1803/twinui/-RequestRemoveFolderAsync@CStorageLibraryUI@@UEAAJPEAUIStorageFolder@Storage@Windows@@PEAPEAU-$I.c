/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18036C500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ @ 0x180093058 (--1-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x180095FD0 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1800DD054 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1800DD0B4 (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1800DE4FC (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___ @ 0x180367FE0 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  signed int ValidatedStorageItem; // ebx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-31h] BYREF
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-21h]
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  int v17; // [rsp+58h] [rbp-11h]
  __int64 v18[2]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v19[32]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v20[48]; // [rsp+90h] [rbp+27h] BYREF
  unsigned int v21; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v13);
  if ( ValidatedStorageItem >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ValidatedStorageItem = (**v13)(v13, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v12);
    if ( ValidatedStorageItem >= 0 )
    {
      v22 = 0LL;
      v7 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                               v7,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v22);
      if ( ValidatedStorageItem >= 0 )
      {
        v14 = 0LL;
        v21 = 2;
        v16 = a1;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &v14,
          (__int64)&GUID_00000000_0000_0000_c000_000000000046,
          &v16,
          &v21);
        v8 = 0LL;
        v15 = 0LL;
        if ( v14 )
        {
          v8 = a1 - 16;
          v15 = a1 - 16;
        }
        ValidatedStorageItem = v8 == 0 ? 0x8007000E : 0;
        if ( v8 )
        {
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((__int64)v20, 2);
          Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v18, (const struct Microsoft::WRL::WeakRef *)&v14);
          v18[1] = v15;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v19,
            (const struct Windows::Internal::AsyncWindowOperation *)v20);
          v9 = *(_QWORD *)(a1 + 48);
          v17 = 0;
          v16 = 0x8000000001LL;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92___(
                                   (__int64)&v16,
                                   a3,
                                   v10,
                                   v9,
                                   v22,
                                   (__int64)v18);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)v19);
          Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(v18);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)v20);
        }
        Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ValidatedStorageItem;
}
