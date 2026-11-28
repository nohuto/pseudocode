/*
 * XREFs of ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019A860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_e3296217cc715a262563a8bbf02b7c36___ @ 0x18006DB84 (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows-.c)
 *     _lambda_0dc6baa33f49437edd95023d912a795a_::__lambda_0dc6baa33f49437edd95023d912a795a_ @ 0x18006DC00 (_lambda_0dc6baa33f49437edd95023d912a795a_--__lambda_0dc6baa33f49437edd95023d912a795a_.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1801798D4 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x180197510 (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180197568 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        HWND a2)
{
  __int64 *v3; // rax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+28h] [rbp-49h] BYREF
  __int64 v17; // [rsp+30h] [rbp-41h] BYREF
  __int64 v18; // [rsp+38h] [rbp-39h] BYREF
  SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *v19; // [rsp+40h] [rbp-31h] BYREF
  HSTRING string; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-21h] BYREF
  HSTRING v22; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v23; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING v24; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21[1] = -2LL;
  v16 = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&v24, L"Windows.Storage.Pickers.FileOpenPicker");
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
         *v3,
         &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, 1LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 693LL;
      goto LABEL_7;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 694LL;
      goto LABEL_7;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_DesktopAppPicker_ChooseApplication",
                           &string,
                           v7);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 697LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_29:
      WindowsDeleteString(string);
      goto LABEL_30;
    }
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, string);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 698LL;
      goto LABEL_12;
    }
    v17 = 0LL;
    Windows::Internal::StringReference::StringReference(&v22, L".exe");
    v10 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 112LL))(v10, &v17);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 104LL))(v17, v22);
      v5 = v11;
      if ( v11 >= 0 )
      {
        Windows::Internal::StringReference::StringReference(&v23, L".lnk");
        v11 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 104LL))(v17, v23);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v18 = 0LL;
          v13 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 120LL))(v13, &v18);
          v5 = v14;
          if ( v14 >= 0 )
          {
            v21[0] = (__int64)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v21);
            v19 = this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
            v5 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_e3296217cc715a262563a8bbf02b7c36___(
                   v18,
                   &v19);
            lambda_0dc6baa33f49437edd95023d912a795a_::__lambda_0dc6baa33f49437edd95023d912a795a_(&v19);
            if ( v5 >= 0 )
              v5 = 0;
            else
              wil::details::in1diag3::Return_Hr(
                retaddr,
                719LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                (const char *)(unsigned int)v5);
            if ( this )
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 16LL))(this);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              707LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
              (const char *)(unsigned int)v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          goto LABEL_28;
        }
        v12 = 704LL;
      }
      else
      {
        v12 = 702LL;
      }
    }
    else
    {
      v12 = 701LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v11);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    goto LABEL_29;
  }
  v6 = 692LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)v4);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}
