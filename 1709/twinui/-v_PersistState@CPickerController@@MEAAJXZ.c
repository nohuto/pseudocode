/*
 * XREFs of ?v_PersistState@CPickerController@@MEAAJXZ @ 0x18036F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803873D8 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::v_PersistState(CPickerController *this)
{
  HRESULT Location; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation(
               &this->_pickerStatePersistence,
               this->_spsiCurrentLocation.ptr_);
  v2 = Location;
  if ( Location >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x517u, "shell\\twinui\\picker\\controller.cpp", Location);
  return v2;
}
