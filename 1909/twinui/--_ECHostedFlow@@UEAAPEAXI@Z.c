/*
 * XREFs of ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x18011B400
 * Callers:
 *     ??_ECHostedFlow@@WBA@EAAPEAXI@Z @ 0x1800CD060 (--_ECHostedFlow@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180040EE4 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18011B34C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEvent.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011C768 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

CHostedFlow *__fastcall CHostedFlow::`vector deleting destructor'(CHostedFlow *this, char a2)
{
  volatile int *v4; // rdx

  DirectUI::SimpleTimer::Stop((CHostedFlow *)((char *)this + 120));
  operator delete(*((void **)this + 16));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  CLockScreenInterop::~CLockScreenInterop((CHostedFlow *)((char *)this + 96));
  CLockScreenInterop::~CLockScreenInterop((CHostedFlow *)((char *)this + 88));
  CLockScreenInterop::~CLockScreenInterop((CHostedFlow *)((char *)this + 80));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>(
    (__int64)this + 16,
    v4);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
