/*
 * XREFs of ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CA780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::_DuplicateHandle @ 0x1803CA97C (_anonymous_namespace_--_DuplicateHandle.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803CAA3C (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholder::UpdatePlaceholderInformationAndGetChunkMap(
        CFilePlaceholder *this,
        struct IFileHandle *a2,
        const struct _GUID *a3,
        void **a4)
{
  signed int FileDataFromHandle; // ebx
  char *v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+20h] [rbp-28h] BYREF
  HANDLE hSourceHandle; // [rsp+28h] [rbp-20h] BYREF
  HANDLE hObject; // [rsp+30h] [rbp-18h] BYREF

  FileDataFromHandle = *((_QWORD *)this + 12) == 0LL ? 0x80270110 : 0;
  if ( *((_QWORD *)this + 12) )
  {
    FileDataFromHandle = (*(__int64 (__fastcall **)(struct IFileHandle *, HANDLE *, const struct _GUID *, void **))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           &hSourceHandle,
                           a3,
                           a4);
    if ( FileDataFromHandle >= 0 )
    {
      hObject = 0LL;
      FileDataFromHandle = anonymous_namespace_::_DuplicateHandle(hSourceHandle, &hObject);
      (*(void (__fastcall **)(struct IFileHandle *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( FileDataFromHandle >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
        FileDataFromHandle = CFilePlaceholder::_GetFileDataFromHandle((CFilePlaceholder *)((char *)this - 24), hObject);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
      }
      v7 = (char *)hObject;
      hObject = 0LL;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
    }
  }
  return (unsigned int)FileDataFromHandle;
}
