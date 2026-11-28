/*
 * XREFs of ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x1801D5B80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::InsertToPinnedList(CExtensionListItem *this, struct IExtensionListItem *a2)
{
  HANDLE MutexW; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v5 = MutexW == 0LL ? 0x80004005 : 0;
  if ( MutexW )
  {
    WaitForSingleObject(MutexW, 0xFFFFFFFF);
    v6 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v5 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, struct IExtensionListItem *, char *))(*(_QWORD *)v6 + 32LL))(
           v6,
           this,
           a2,
           (char *)this + 56);
    ReleaseMutex(MutexW);
    CloseHandle(MutexW);
  }
  return v5;
}
