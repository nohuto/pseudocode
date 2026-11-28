/*
 * XREFs of ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18019CF60
 * Callers:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18019E12C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x18019E1A0 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18019E08C (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::Cancel(CImageDownloadTaskGroup *this)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // rbx
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( v2 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 8);
    v7 = (RTL_SRWLOCK *)((char *)this + 64);
    *((_BYTE *)this + 72) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
    v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           &v6);
    if ( v2 >= 0 )
    {
      v3 = 0;
      do
      {
        if ( v3 >= v6 )
          break;
        v7 = 0LL;
        v4 = *((_QWORD *)this + 6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v4 + 32LL))(
               v4,
               v3,
               &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
               &v7);
        if ( v2 >= 0 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 4))(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        ++v3;
      }
      while ( v2 >= 0 );
    }
  }
  return (unsigned int)v2;
}
