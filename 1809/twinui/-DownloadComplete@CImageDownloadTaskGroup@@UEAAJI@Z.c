/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x18019F480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  bool v4; // si
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, (RTL_SRWLOCK *)this + 8);
  v5 = (unsigned int)v2;
  v6 = v2 >= *((_QWORD *)this + 11) ? 0x80070057 : 0;
  if ( v5 < *((_QWORD *)this + 11) )
  {
    v7 = *((_QWORD *)this + 10);
    if ( !*(_BYTE *)(v7 + v5) )
    {
      *(_BYTE *)(v7 + v5) = 1;
      ++*((_DWORD *)this + 28);
      v8 = *((_QWORD *)this + 19);
      v9 = *((unsigned int *)this + 28);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *(_QWORD *)(*((_QWORD *)this + 15) + 8 * v5));
        v9 = *((unsigned int *)this + 28);
      }
      v4 = v9 == *((_QWORD *)this + 11);
      if ( v9 == *((_QWORD *)this + 11) )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  if ( v4 )
  {
    if ( SetEvent(*((HANDLE *)this + 7)) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}
