/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18014031C
 * Callers:
 *     ??_G?$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180141230 (--_G-$RuntimeClass@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@UEAAPEAXI@.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180071140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
      2 * v3,
      a2);
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(a1 + 80));
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)(a1 + 72));
  WindowsDeleteString(*(HSTRING *)(a1 + 64));
  *(_QWORD *)(a1 + 64) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  WindowsDeleteString(*(HSTRING *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(a1 + 8);
}
