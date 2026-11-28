/*
 * XREFs of ??_GCSessionManagerEventHandler@@UEAAPEAXI@Z @ 0x180411DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180020710 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 */

CSessionManagerEventHandler *__fastcall CSessionManagerEventHandler::`scalar deleting destructor'(
        CSessionManagerEventHandler *this,
        char a2)
{
  *(_QWORD *)this = &CSessionManagerEventHandler::`vftable';
  *((_QWORD *)this + 1) = &CSessionManagerEventHandler::`vftable'{for `IMediaPlaybackDataChangedEventHandler'};
  *((_QWORD *)this + 2) = &CSessionManagerEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CLockScreenInterop::~CLockScreenInterop((CSessionManagerEventHandler *)((char *)this + 72));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
