/*
 * XREFs of ?GetParsingErrors@CImpressionData@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A9B24
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x180190DF0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008B318 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::GetParsingErrors(
        CImpressionData *this,
        struct Windows::Data::Json::IJsonArray **a2)
{
  RTL_SRWLOCK *v2; // rbx
  bool v5; // zf
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 16);
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v5 = *((_QWORD *)this + 33) == 0LL;
  v7 = v2;
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 33);
    *a2 = (struct Windows::Data::Json::IJsonArray *)*((_QWORD *)this + 33);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
