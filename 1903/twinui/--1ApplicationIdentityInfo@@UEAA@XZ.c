/*
 * XREFs of ??1ApplicationIdentityInfo@@UEAA@XZ @ 0x18018F020
 * Callers:
 *     ??_GApplicationIdentityInfo@@UEAAPEAXI@Z @ 0x18018F280 (--_GApplicationIdentityInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005F234 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall ApplicationIdentityInfo::~ApplicationIdentityInfo(ApplicationIdentityInfo *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_activatedEventArgs);
  WindowsDeleteString(this->m_packageFamilyName.hstr_);
  this->m_packageFamilyName.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageFullName.hstr_);
  this->m_packageFullName.hstr_ = 0LL;
  WindowsDeleteString(this->m_aumid.hstr_);
  this->m_aumid.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageRelativeAppId.hstr_);
  this->m_packageRelativeAppId.hstr_ = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
