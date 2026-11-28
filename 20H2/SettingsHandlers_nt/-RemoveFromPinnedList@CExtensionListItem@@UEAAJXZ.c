/*
 * XREFs of ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1801D9540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::RemoveFromPinnedList(CExtensionListItem *this)
{
  HANDLE MutexW; // rbx
  unsigned int v3; // edi
  __int64 v4; // rcx

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v3 = MutexW == 0LL ? 0x80004005 : 0;
  if ( MutexW )
  {
    WaitForSingleObject(MutexW, 0xFFFFFFFF);
    v4 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v3 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, char *))(*(_QWORD *)v4 + 48LL))(
           v4,
           this,
           (char *)this + 56);
    ReleaseMutex(MutexW);
    CloseHandle(MutexW);
  }
  return v3;
}
