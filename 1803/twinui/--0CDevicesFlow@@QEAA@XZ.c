/*
 * XREFs of ??0CDevicesFlow@@QEAA@XZ @ 0x18030DF6C
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18030D3C4 (--$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z @ 0x18027F3EC (--0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18030DCE4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoca.c)
 */

CDevicesFlow *__fastcall CDevicesFlow::CDevicesFlow(CDevicesFlow *this)
{
  void *v2; // rdx
  CDevicesFlow *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>((__int64)this);
  *((_DWORD *)this + 20) = 255;
  *(_QWORD *)this = &CDevicesFlow::`vftable';
  *((_QWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_QWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *((_QWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_QWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 128) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_BYTE *)this + 160) = 0;
  Microsoft::WRL::Wrappers::Event::Event((CDevicesFlow *)((char *)this + 168), 0LL);
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_BYTE *)this + 208) = 0;
  Microsoft::WRL::Wrappers::Event::Event((CDevicesFlow *)((char *)this + 216), v2);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CDevicesFlow *)((char *)this + 256));
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 39);
  *((_WORD *)this + 160) = 1;
  result = this;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  return result;
}
