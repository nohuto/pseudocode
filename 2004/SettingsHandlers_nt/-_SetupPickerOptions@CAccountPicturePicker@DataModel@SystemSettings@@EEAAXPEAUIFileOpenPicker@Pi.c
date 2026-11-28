/*
 * XREFs of ?_SetupPickerOptions@CAccountPicturePicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x180179300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CAccountPicturePicker::_SetupPickerOptions(
        SystemSettings::DataModel::CAccountPicturePicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsCreateStringReference(L"AccountPicturePage", 0x12u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING))(*(_QWORD *)a2 + 72LL))(
    a2,
    string);
}
