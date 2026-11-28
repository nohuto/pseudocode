/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18036B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1802B3D68 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x1802B4D28 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x1802B5258 (--1CPickerParameters@@QEAA@XZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x1802B6430 (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B77E8 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B83D0 (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___ @ 0x1803673D8 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1803675B8 (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18036C474 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x18036DA2C (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::PickFolder(
        struct IShellItem **this,
        unsigned int a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::Storage::IStorageFolder **a5)
{
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // r14
  __int64 v10; // rax
  signed int v11; // esi
  __int64 v12; // rdi
  unsigned __int64 v13; // r13
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rbx
  int v17; // r8d
  HANDLE CurrentProcess; // rax
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  HANDLE v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  _BYTE v29[192]; // [rsp+80h] [rbp-80h] BYREF

  string = a3;
  v24 = a2;
  *a5 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService();
  v7 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v23);
  v8 = 0LL;
  v9 = (__int64 *)(this + 12);
  if ( &v21 != (_BYTE **)v7 )
  {
    v8 = *v7;
    *v7 = 0LL;
  }
  v10 = *v9;
  *v9 = v8;
  v21 = (_BYTE *)v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v11 = *v9 == 0 ? 0x8007000E : 0;
  if ( *v9 )
  {
    CreateRefCountedObj<CCallerInformation>((__int64 *)&v21);
    v12 = (__int64)v21;
    if ( v21 )
    {
      v13 = (unsigned __int64)(v21 + 8);
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a4, 0LL);
      v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v11 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v12 + 8), v15, StringRawBuffer);
      if ( v11 >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v29);
        v11 = CStorageLibraryUI::s_InitializePickerParams(this[3], (struct CPickerParameters *)v29);
        if ( v11 >= 0 )
        {
          CreateRefCountedObj<CCallerInformation>((__int64 *)&v21);
          v16 = (__int64)v21;
          if ( v21 )
          {
            CCallerInformation::CopyTo(
              (const unsigned __int16 **)(v13 & -(__int64)(v12 != 0)),
              (unsigned __int16 **)((unsigned __int64)(v21 + 8) & -(__int64)(v21 != 0LL)));
            v23 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            v22 = v16;
            v21 = v29;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
            v11 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___(
                    *v9,
                    (__int64)&v21,
                    &v23);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            if ( v11 >= 0 )
            {
              string = 0LL;
              v21 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              v11 = CFilePickerInvoker::ShowAndPickSingle(v23, (HWND)v24, v17, &string, &v21);
              if ( v11 >= 0 && string )
              {
                v25 = 0;
                v26 = 0LL;
                CurrentProcess = GetCurrentProcess();
                v28 = 0LL;
                v27 = CurrentProcess;
                CreateStorageItemFromShellItem(
                  (struct IShellItem *)string,
                  (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)&v25,
                  &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                  (void **)a5);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v9 + 40));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          }
          else
          {
            v11 = -2147024882;
          }
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CPickerParameters::~CPickerParameters((CPickerParameters *)v29);
      }
    }
    else
    {
      v11 = -2147024882;
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  return (unsigned int)v11;
}
