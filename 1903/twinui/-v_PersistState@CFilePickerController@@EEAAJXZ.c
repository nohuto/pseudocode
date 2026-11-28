/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x180354E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x180355700 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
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
  wil::details::in1diag3::Return_Hr(retaddr, 0x144u, "shell\\twinui\\picker\\filepickercontroller.cpp", Location);
  return v2;
}
