/*
 * XREFs of ??0CSessionManagerEventHandler@@QEAA@XZ @ 0x18041172C
 * Callers:
 *     ??$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSessionManagerEventHandler@@AEAPEAUHWND__@@@Z @ 0x180411328 (--$MakeAndInitialize@VCSessionManagerEventHandler@@V1@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180015F7C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180021B14 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

CSessionManagerEventHandler *__fastcall CSessionManagerEventHandler::CSessionManagerEventHandler(
        CSessionManagerEventHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CSessionManagerEventHandler *)((char *)this + 8));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((_QWORD *)this + 2);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionManagerEventHandler,IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `IMediaPlaybackDataChangedEventHandler'};
  *((_QWORD *)this + 2) = &CSessionManagerEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 13) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CSessionManagerEventHandler::`vftable';
  *((_QWORD *)this + 1) = &CSessionManagerEventHandler::`vftable'{for `IMediaPlaybackDataChangedEventHandler'};
  *((_QWORD *)this + 2) = &CSessionManagerEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 7);
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CSessionManagerEventHandler *)((char *)this + 72));
  return this;
}
