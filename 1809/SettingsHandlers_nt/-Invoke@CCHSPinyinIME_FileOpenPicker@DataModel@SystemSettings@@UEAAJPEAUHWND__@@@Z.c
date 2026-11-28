/*
 * XREFs of ?Invoke@CCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180151120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032A38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x180120240 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180120474 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c___ @ 0x18012893C (StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHan_ea_18012893C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *this,
        HSTRING a2)
{
  __int64 *v4; // rax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-30h] BYREF

  v10[1] = -2LL;
  v9 = 0LL;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.Storage.Pickers.FileOpenPicker");
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
         *v4,
         &v9);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *, __int64))(*(_QWORD *)this + 224LL))(
      this,
      v9);
    v8 = 0LL;
    v6 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, &v8);
    if ( v5 >= 0 )
    {
      v10[0] = (__int64)this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
      string[0] = (HSTRING)this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)string);
      string[1] = a2;
      v5 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8b70a79ca71f053f4edb123d569bc97c___(
             v8,
             (__int64)string);
      (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *))(*(_QWORD *)this + 16LL))(this);
      if ( this )
        (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *))(*(_QWORD *)this + 16LL))(this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v5;
}
