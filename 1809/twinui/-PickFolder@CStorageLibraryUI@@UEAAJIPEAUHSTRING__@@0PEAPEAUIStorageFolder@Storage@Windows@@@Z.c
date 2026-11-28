/*
 * XREFs of ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803CEBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x18031C644 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CA.c)
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18031D804 (--0CPickerParameters@@QEAA@XZ.c)
 *     ??1CPickerParameters@@QEAA@XZ @ 0x18031DE84 (--1CPickerParameters@@QEAA@XZ.c)
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18031F01C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803204FC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18032118C (-ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUI.c)
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___ @ 0x1803CB4A0 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1803CB67C (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803CFA44 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x1803D1078 (-s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z.c)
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
  const char *StringRawBuffer; // rbx
  const char *v14; // rax
  __int64 v15; // rbx
  int v16; // r8d
  HANDLE CurrentProcess; // rax
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h]
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  HANDLE v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  _BYTE v28[192]; // [rsp+80h] [rbp-80h] BYREF

  string = a3;
  v23 = a2;
  *a5 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService();
  v7 = Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(&v22);
  v8 = 0LL;
  v9 = (__int64 *)(this + 12);
  if ( &v20 != (_BYTE **)v7 )
  {
    v8 = *v7;
    *v7 = 0LL;
  }
  v10 = *v9;
  *v9 = v8;
  v20 = (_BYTE *)v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v11 = *v9 == 0 ? 0x8007000E : 0;
  if ( *v9 )
  {
    CreateRefCountedObj<CCallerInformation>((__int64 *)&v20);
    v12 = (__int64)v20;
    if ( v20 )
    {
      StringRawBuffer = (const char *)WindowsGetStringRawBuffer(a4, 0LL);
      v14 = (const char *)WindowsGetStringRawBuffer(string, 0LL);
      v11 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v12 + 8), v14, StringRawBuffer);
      if ( v11 >= 0 )
      {
        CPickerParameters::CPickerParameters((CPickerParameters *)v28);
        v11 = CStorageLibraryUI::s_InitializePickerParams(this[3], (struct CPickerParameters *)v28);
        if ( v11 >= 0 )
        {
          CreateRefCountedObj<CCallerInformation>((__int64 *)&v20);
          v15 = (__int64)v20;
          if ( v20 )
          {
            CCallerInformation::CopyTo(
              (const unsigned __int16 **)(v12 + 8),
              (unsigned __int16 **)((unsigned __int64)(v20 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v20 >> 64)));
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            v21 = v15;
            v20 = v28;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
            v11 = CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___(
                    *v9,
                    (__int64)&v20,
                    &v22);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            if ( v11 >= 0 )
            {
              string = 0LL;
              v20 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              v11 = CFilePickerInvoker::ShowAndPickSingle(v22, (HWND)v23, v16, &string, &v20);
              if ( v11 >= 0 && string )
              {
                v24 = 0;
                v25 = 0LL;
                CurrentProcess = GetCurrentProcess();
                v27 = 0LL;
                v26 = CurrentProcess;
                CreateStorageItemFromShellItem(
                  (struct IShellItem *)string,
                  (const struct STORAGEITEM_FROM_SHELLITEM_CREATE_OPTIONS *)&v24,
                  &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                  (void **)a5);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v9 + 40));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
          else
          {
            v11 = -2147024882;
          }
          if ( v15 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        CPickerParameters::~CPickerParameters((CPickerParameters *)v28);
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
