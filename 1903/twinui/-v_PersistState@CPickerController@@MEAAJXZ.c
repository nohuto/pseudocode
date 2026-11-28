/*
 * XREFs of ?v_PersistState@CPickerController@@MEAAJXZ @ 0x18033C060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x180355700 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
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
  wil::details::in1diag3::Return_Hr(retaddr, 0x518u, "shell\\twinui\\picker\\controller.cpp", Location);
  return v2;
}
