/*
 * XREFs of ?IsNotesWindow@NotesManager@@EEAAJPEAUHWND__@@PEAH@Z @ 0x1802B4400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::IsNotesWindow(HWND *this, HWND a2, int *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 544) )
  {
    LOBYTE(result) = a2 == this[8];
    *a3 = result;
    return 0LL;
  }
  return result;
}
