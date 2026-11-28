/*
 * XREFs of ??0CImmersiveWindowFactoryBase@@QEAA@XZ @ 0x18020DB04
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveWindowFactoryBase@@@WRL@Microsoft@@QEAA@XZ @ 0x18020DA04 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveWindowFactoryBase@@@WRL@Mic.c)
 * Callees:
 *     ??0IUnknown@@QEAA@XZ @ 0x180013640 (--0IUnknown@@QEAA@XZ.c)
 *     ??0IObjectCollection@@QEAA@XZ @ 0x180209540 (--0IObjectCollection@@QEAA@XZ.c)
 */

CImmersiveWindowFactoryBase *__fastcall CImmersiveWindowFactoryBase::CImmersiveWindowFactoryBase(
        CImmersiveWindowFactoryBase *this)
{
  CImmersiveWindowFactoryBase *result; // rax

  IObjectCollection::IObjectCollection((IObjectCollection *)this);
  IUnknown::IUnknown((IUnknown *)this + 1);
  *((_QWORD *)this + 1) = &CWrlLightweightHandlerBase::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 4);
  IUnknown::IUnknown((IUnknown *)this + 6);
  *((_QWORD *)this + 1) = &CWrlLightweightHandlerServer::`vftable'{for `Microsoft::WRL::Details::Selector<CWrlLightweightHandlerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWrlLightweightHandlerBase>,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>>'};
  *((_QWORD *)this + 6) = &CWrlLightweightHandlerServer::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWrlLightweightHandlerBase>,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>>'};
  IUnknown::IUnknown((IUnknown *)this + 9);
  IUnknown::IUnknown((IUnknown *)this + 10);
  *(_QWORD *)this = &CImmersiveWindowFactoryBase::`vftable';
  *((_QWORD *)this + 1) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::Selector<CWrlLightweightHandlerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWrlLightweightHandlerBase>,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>>'};
  *((_QWORD *)this + 6) = &CWrlLightweightHandlerServer::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWrlLightweightHandlerBase>,Microsoft::WRL::CloakedIid<IStdMarshalInfo>>>'};
  *((_QWORD *)this + 9) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IConfigureWindowFactory>'};
  *((_QWORD *)this + 10) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>'};
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  *(_QWORD *)((char *)this + 108) = 0LL;
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_BYTE *)this + 152) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_WORD *)this + 52) = 257;
  *(_OWORD *)((char *)this + 116) = xmmword_1803723F0;
  *((_QWORD *)this + 20) = 0LL;
  return result;
}
