/*
 * XREFs of ?GetCallingProcessId@CFilePickerController@@UEAAJPEAK@Z @ 0x1803464B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFilePickerController::GetCallingProcessId(CFilePickerController *this, unsigned int *processId)
{
  HWND__ *hwndOwner; // rcx
  const char *v4; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  *processId = 0;
  hwndOwner = this->_hwndOwner;
  if ( hwndOwner )
  {
    if ( GetWindowThreadProcessId(hwndOwner, processId) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x7F8u,
               "shell\\twinui\\picker\\filepickercontroller.cpp",
               v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x7F7u, "shell\\twinui\\picker\\filepickercontroller.cpp", -2147023728);
    return 2147943568LL;
  }
}
