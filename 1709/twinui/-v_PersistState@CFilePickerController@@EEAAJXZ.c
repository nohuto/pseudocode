/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x180386BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803873D8 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFilePickerController::v_PersistState(CFilePickerController *this)
{
  HRESULT Location; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation(
               (CPickerStatePersistence *)&this->_spszPackageFamilyName,
               (IShellItem *)this->_viewFilterFactory._rgLeafFilterConditions._parray);
  v2 = Location;
  if ( Location >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x146u,
    "shell\\twinui\\picker\\filepickercontroller.cpp",
    Location);
  return v2;
}
