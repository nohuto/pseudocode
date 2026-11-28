/*
 * XREFs of ??0CActivatedEventArgsBase@@QAE@XZ @ 0x69CEF933
 * Callers:
 *     ??0CActivatedEventArgsWithViewIdBase@@QAE@XZ @ 0x69CEF9C0 (--0CActivatedEventArgsWithViewIdBase@@QAE@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x69905AD0 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CActivatedEventArgsBase *__thiscall CActivatedEventArgsBase::CActivatedEventArgsBase(CActivatedEventArgsBase *this)
{
  IDispatch::IDispatch((IDispatch *)this);
  IDispatch::IDispatch((IDispatch *)this + 1);
  IDispatch::IDispatch((IDispatch *)this + 2);
  IDispatch::IDispatch((IDispatch *)this + 3);
  Microsoft::WRL::FtmBase::FtmBase((CActivatedEventArgsBase *)((char *)this + 16));
  *(_DWORD *)this = &CActivatedEventArgsBase::`vftable';
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_WORD *)this + 28) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 1) = &CActivatedEventArgsBase::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_DWORD *)this + 2) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 3) = &CActivatedEventArgsWithViewIdBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_DWORD *)this + 4) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_BYTE *)this + 58) = 1;
  *((_DWORD *)this + 19) = 0;
  return this;
}
