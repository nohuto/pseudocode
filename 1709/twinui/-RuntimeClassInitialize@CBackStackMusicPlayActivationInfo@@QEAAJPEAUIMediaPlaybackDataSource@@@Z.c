/*
 * XREFs of ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C96BC
 * Callers:
 *     ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C73FC (--$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Detai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180389398 (-CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::RuntimeClassInitialize(
        CBackStackMusicPlayActivationInfo *this,
        IMediaPlaybackDataSource *pMediaPlaybackDataSource)
{
  const _GUID *v4; // rcx
  __int64 v5; // rdx
  int Instance; // ebx
  __int64 v7; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  Microsoft::WRL::ComPtr<IBackStackApplicationNotification> spPlaybackManager; // [rsp+30h] [rbp+8h] BYREF

  this->_hwnd = 0LL;
  spPlaybackManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
  Instance = CPlaybackManager_CreateInstance(v4, (void **)&spPlaybackManager.ptr_);
  if ( Instance >= 0 )
  {
    Instance = AgileGitPtr::Initialize(
                 &this->_gpPlaybackManager,
                 v5,
                 &GUID_a64a6c35_3367_439e_a713_93f78e365b7b,
                 spPlaybackManager.ptr_);
    if ( Instance >= 0 )
    {
      Instance = AgileGitPtr::Initialize(
                   &this->_gpMediaPlaybackDataSource,
                   v7,
                   &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
                   pMediaPlaybackDataSource);
      if ( Instance >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_be64be80cf62645ef0745ee0f7db3187_::_lambda_invoker_cdecl_,
                            this,
                            0LL);
        this->_ptpTimer = ThreadpoolTimer;
        if ( ThreadpoolTimer )
          Instance = 0;
        else
          Instance = ResultFromKnownLastError();
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlaybackManager);
  return (unsigned int)Instance;
}
