/*
 * XREFs of ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x180096C30
 * Callers:
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180463590 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180096CC0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 */

__int64 __fastcall CEventResult::Wait(CEventResult *this, int a2, unsigned int a3, int *a4)
{
  int v4; // ebx
  void *v6; // rcx
  DWORD v8; // eax

  v4 = 0;
  v6 = (void *)*((_QWORD *)this + 1);
  if ( a2 )
    v8 = SHProcessMessagesUntilEvent(0LL, v6, a3);
  else
    v8 = WaitForSingleObject(v6, a3);
  if ( a4 )
  {
    LOBYTE(v4) = v8 == 258;
    *a4 = v4;
  }
  return *((unsigned int *)this + 4);
}
