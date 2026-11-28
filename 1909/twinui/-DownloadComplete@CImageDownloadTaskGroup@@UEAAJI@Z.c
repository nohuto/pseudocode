/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x1801BCD40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  char v4; // si
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, (RTL_SRWLOCK *)this + 8);
  v5 = (unsigned int)v2;
  if ( v2 >= *((_QWORD *)this + 11) )
  {
    v7 = -2147024809;
  }
  else
  {
    v6 = *((_QWORD *)this + 10);
    v7 = 0;
    if ( !*(_BYTE *)(v6 + v5) )
    {
      v4 = 1;
      *(_BYTE *)(v6 + v5) = 1;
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
      if ( v9 == *((_QWORD *)this + 11) )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
      else
        v4 = 0;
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
  return v7;
}
