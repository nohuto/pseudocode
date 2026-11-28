/*
 * XREFs of ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1802CAD50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1802CB57C (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFilePickerController::v_PersistState(struct IShellItem **this)
{
  int Location; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Location = CPickerStatePersistence::PersistLastLocation((CPickerStatePersistence *)(this + 25), this[61]);
  v2 = Location;
  if ( Location >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    326LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Location);
  return v2;
}
