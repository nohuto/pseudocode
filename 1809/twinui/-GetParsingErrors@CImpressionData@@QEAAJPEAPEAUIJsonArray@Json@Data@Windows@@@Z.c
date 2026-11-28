/*
 * XREFs of ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801AAE34
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180193D30 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::GetParsingErrors(
        CImpressionData *this,
        struct Windows::Data::Json::IJsonArray **a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v5, (RTL_SRWLOCK *)this + 2);
  if ( *((_QWORD *)this + 33) )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 33);
    *a2 = (struct Windows::Data::Json::IJsonArray *)*((_QWORD *)this + 33);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
