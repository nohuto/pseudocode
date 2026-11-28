/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x1800B14E0
 * Callers:
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x180188918 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, int a2)
{
  *((_DWORD *)this + 340) |= a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 162) + 72LL))(*((_QWORD *)this + 162));
  return 0LL;
}
