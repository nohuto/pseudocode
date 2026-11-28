/*
 * XREFs of ?OnTaskStart@CDefFolderMenu@@UEAAJXZ @ 0x18020BC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::OnTaskStart(CDefFolderMenu *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 307);
  if ( !v1 )
  {
    *((_QWORD *)this + 154) = SetTimer(0LL, 0LL, 0x12Cu, CDefFolderMenu::_TimerProc);
    v1 = *((_DWORD *)this + 307);
  }
  *((_DWORD *)this + 307) = v1 + 1;
  return 0LL;
}
