/*
 * XREFs of ??_GCApplicationPreLaunch@@UEAAPEAXI@Z @ 0x18033835C
 * Callers:
 *     ??_ECApplicationPreLaunch@@WCI@EAAPEAXI@Z @ 0x1800BF6D0 (--_ECApplicationPreLaunch@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponentWithGITSite@@UEAA@XZ @ 0x1800F0E00 (--1CImmersiveShellComponentWithGITSite@@UEAA@XZ.c)
 */

CApplicationPreLaunch *__fastcall CApplicationPreLaunch::`scalar deleting destructor'(
        CApplicationPreLaunch *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((CApplicationPreLaunch *)((char *)this + 104));
  CImmersiveShellComponentWithGITSite::~CImmersiveShellComponentWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
