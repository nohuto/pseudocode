/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803BCEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004E754 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803B8748 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1803B8E08 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  int ValidatedStorageItem; // ebx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v11; // [rsp+38h] [rbp-49h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-41h] BYREF
  __int64 v13; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+58h] [rbp-29h] BYREF
  int v16; // [rsp+60h] [rbp-21h]
  __int64 v17; // [rsp+68h] [rbp-19h] BYREF
  int v18; // [rsp+70h] [rbp-11h]
  __int128 v19; // [rsp+78h] [rbp-9h] BYREF
  __int64 v20[2]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v21[16]; // [rsp+98h] [rbp+17h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+27h]
  __int64 v23[5]; // [rsp+B0h] [rbp+2Fh] BYREF
  int v24; // [rsp+F8h] [rbp+77h] BYREF
  IUnknown *v25; // [rsp+100h] [rbp+7Fh] BYREF

  v23[1] = -2LL;
  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v12);
  if ( ValidatedStorageItem >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    ValidatedStorageItem = (**v12)(v12, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v11);
    if ( ValidatedStorageItem >= 0 )
    {
      v25 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v7 + 24LL))(
                               v7,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v25);
      if ( ValidatedStorageItem >= 0 )
      {
        v13 = 0LL;
        v24 = 2;
        v15 = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &v13,
          &GUID_00000000_0000_0000_c000_000000000046,
          (IUnknown **)&v15,
          &v24);
        v14 = 0LL;
        if ( !v13 || (v14 = a1 - 16, a1 == 16) )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          v17 = 0LL;
          v18 = 3;
          v19 = 0LL;
          v20[0] = v13;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v20);
          v20[1] = v14;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v21,
            (const struct Windows::Internal::AsyncWindowOperation *)&v17);
          v15 = 0x8000000001LL;
          v16 = 0;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___(
                                   (__int64)&v15,
                                   a3,
                                   v8,
                                   *(IUnknown **)(a1 + 48),
                                   v25,
                                   v20);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v23);
          v9 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19 + 1);
          if ( (_QWORD)v19 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 16LL))(v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)ValidatedStorageItem;
}
