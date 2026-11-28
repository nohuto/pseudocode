/*
 * XREFs of ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C9F38
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C9798 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Details@WRL@Microsoft@@YAJPEAPEAVCBackStackMusicPlayActivationInfo@@$$QEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C73FC (--$MakeAndInitialize@VCBackStackMusicPlayActivationInfo@@V1@PEAUIMediaPlaybackDataSource@@@Detai.c)
 *     ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801C9FE0 (-_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataS.c)
 */

__int64 __fastcall _CreateActivationInfo(
        const wchar_t *pszAppUserModelId,
        IShellItemArray *pShellItemArray,
        Windows::ApplicationModel::Actions::IActionActivationInfo **ppActivationInfo)
{
  int BackStackMediaPlaybackDataSource; // ebx
  IMediaPlaybackDataSource *ptr; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CBackStackMusicPlayActivationInfo> spBackStackActivationInfo; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spMediaPlaybackDataSource; // [rsp+68h] [rbp+38h] BYREF

  *ppActivationInfo = 0LL;
  spMediaPlaybackDataSource.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
  BackStackMediaPlaybackDataSource = _CreateBackStackMediaPlaybackDataSource(
                                       pszAppUserModelId,
                                       pShellItemArray,
                                       &spMediaPlaybackDataSource.ptr_);
  if ( BackStackMediaPlaybackDataSource >= 0 )
  {
    spBackStackActivationInfo.ptr_ = 0LL;
    ptr = spMediaPlaybackDataSource.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackStackActivationInfo);
    BackStackMediaPlaybackDataSource = Microsoft::WRL::Details::MakeAndInitialize<CBackStackMusicPlayActivationInfo,CBackStackMusicPlayActivationInfo,IMediaPlaybackDataSource *>(
                                         &spBackStackActivationInfo.ptr_,
                                         &ptr);
    if ( BackStackMediaPlaybackDataSource >= 0 )
      BackStackMediaPlaybackDataSource = spBackStackActivationInfo.ptr_->QueryInterface(
                                           spBackStackActivationInfo.ptr_,
                                           &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
                                           (void **)ppActivationInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackStackActivationInfo);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMediaPlaybackDataSource);
  return (unsigned int)BackStackMediaPlaybackDataSource;
}
