/*
 * XREFs of ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1802CB030
 * Callers:
 *     <none>
 * Callees:
 *     ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x1802B3850 (-v_ShowPicker@CPickerController@@MEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1802C7F9C (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::v_ShowPicker(CFilePickerController *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( **((_DWORD **)this + 32) == 3 )
  {
    *((_DWORD *)this + 294) = GetCurrentThreadId();
    CPickerController::v_ShowPicker(this);
  }
  else
  {
    return (unsigned int)CFilePickerController::ShowCFD((CFilePickerController *)((char *)this - 48));
  }
  return v1;
}
