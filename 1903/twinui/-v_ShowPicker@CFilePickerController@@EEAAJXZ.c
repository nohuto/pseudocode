/*
 * XREFs of ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x180355120
 * Callers:
 *     <none>
 * Callees:
 *     ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x18033C0B0 (-v_ShowPicker@CPickerController@@MEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x180351930 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::v_ShowPicker(CFilePickerController *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( *(_DWORD *)this->_pickerStatePersistence._spszAppId._psz == 3 )
  {
    LODWORD(this->m_hostDCompDevice.ptr_) = GetCurrentThreadId();
    CPickerController::v_ShowPicker((CPickerController *)this);
  }
  else
  {
    return (unsigned int)CFilePickerController::ShowCFD((CFilePickerController *)((char *)this - 48));
  }
  return v1;
}
