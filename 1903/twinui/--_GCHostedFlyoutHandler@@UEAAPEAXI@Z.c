/*
 * XREFs of ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x18011A570
 * Callers:
 *     ??_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z @ 0x1800C8630 (--_ECHostedFlyoutHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800659DC (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U?$CloakedIid@UISplashScreenPriv@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18011A3F4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activatio.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18011AF38 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CHostedFlyoutHandler *__fastcall CHostedFlyoutHandler::`scalar deleting destructor'(
        CHostedFlyoutHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<CHostedFlow> *parray; // rcx
  unsigned __int64 v5; // rdi

  parray = this->_saFlows._parray;
  if ( parray )
  {
    v5 = 0LL;
    if ( this->_saFlows._celem )
    {
      do
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&this->_saFlows._parray[v5++]);
      while ( v5 < this->_saFlows._celem );
      parray = this->_saFlows._parray;
    }
    CoTaskMemFree(parray);
    this->_saFlows._parray = 0LL;
  }
  this->_saFlows._celem = 0LL;
  this->_saFlows._celemCapacity = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::CloakedIid<ISplashScreenPriv>>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *> > *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
