/*
 * XREFs of ?IsNotesWindow@NotesManager@@EEAAJPEAUHWND__@@PEAH@Z @ 0x1802E1DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::IsNotesWindow(NotesManager *this, HWND__ *hwnd, int *pValue)
{
  __int64 result; // rax

  result = 0LL;
  if ( !LOBYTE(this->m_changingFrameWrapper.ptr_) )
  {
    LOBYTE(result) = hwnd == (HWND__ *)this->_spunkDirectSite.ptr_;
    *pValue = result;
    return 0LL;
  }
  return result;
}
