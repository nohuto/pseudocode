/*
 * XREFs of ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180156E40
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180141450 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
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
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 33);
    *a2 = (struct Windows::Data::Json::IJsonArray *)*((_QWORD *)this + 33);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return 0LL;
}
