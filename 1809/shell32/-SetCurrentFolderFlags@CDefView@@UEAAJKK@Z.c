/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x18010A390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, int a2)
{
  *((_DWORD *)this + 340) |= a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 72LL))(*((_QWORD *)this + 162));
  return 0LL;
}
