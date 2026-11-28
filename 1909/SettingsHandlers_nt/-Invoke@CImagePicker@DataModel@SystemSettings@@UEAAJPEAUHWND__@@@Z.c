/*
 * XREFs of ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801AD8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_0dc6baa33f49437edd95023d912a795a_::__lambda_0dc6baa33f49437edd95023d912a795a_ @ 0x18006DC00 (_lambda_0dc6baa33f49437edd95023d912a795a_--__lambda_0dc6baa33f49437edd95023d912a795a_.c)
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_0dc6baa33f49437edd95023d912a795a___ @ 0x180070B90 (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHan_ea_180070B90.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1801798D4 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180197568 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CImagePicker::Invoke(
        SystemSettings::DataModel::CImagePicker *this,
        HSTRING a2)
{
  __int64 *v4; // rax
  int ResourceStringById; // ebx
  HSTRING *v6; // r8
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v12[4]; // [rsp+40h] [rbp-30h] BYREF

  v11[1] = -2LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 224LL))(this);
  v9 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(v12, L"Windows.Storage.Pickers.FileOpenPicker");
  ResourceStringById = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
                         *v4,
                         &v9);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 88LL))(v9, 6LL);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, 1LL);
      if ( ResourceStringById >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_ChooseImage",
                               &string,
                               v6);
        if ( ResourceStringById >= 0 )
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v9 + 104LL))(v9, string);
        WindowsDeleteString(string);
        if ( ResourceStringById >= 0 )
        {
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 232LL))(
            this,
            v9);
          (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *, __int64))(*(_QWORD *)this + 240LL))(
            this,
            v9);
          string = 0LL;
          v7 = v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 120LL))(v7, &string);
          if ( ResourceStringById >= 0 )
          {
            v11[0] = (__int64)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
            v12[0] = (HSTRING)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v12);
            v12[1] = a2;
            ResourceStringById = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____lambda_0dc6baa33f49437edd95023d912a795a___(
                                   (__int64)string,
                                   (__int64)v12);
            lambda_0dc6baa33f49437edd95023d912a795a_::__lambda_0dc6baa33f49437edd95023d912a795a_(v12);
            if ( this )
              (*(void (__fastcall **)(SystemSettings::DataModel::CImagePicker *))(*(_QWORD *)this + 16LL))(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)ResourceStringById;
}
