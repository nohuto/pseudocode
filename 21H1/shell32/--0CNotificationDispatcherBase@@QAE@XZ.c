/*
 * XREFs of ??0CNotificationDispatcherBase@@QAE@XZ @ 0x69CBED87
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x69CBED29 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectWithBackReferences@@UINotificationDispatcher@@@WRL@Microsoft@@QAE@XZ @ 0x69CBED13 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectWithBackReferences@@UINotificati.c)
 */

CNotificationDispatcherBase *__thiscall CNotificationDispatcherBase::CNotificationDispatcherBase(
        CNotificationDispatcherBase *this)
{
  CNotificationDispatcherBase *result; // eax

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithBackReferences,INotificationDispatcher>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithBackReferences,INotificationDispatcher>((IDispatch *)this);
  *(_DWORD *)this = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 1) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  *((_DWORD *)this + 3) = 0;
  InitializeSRWLock((PSRWLOCK)this + 4);
  *((_BYTE *)this + 20) = 1;
  result = this;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return result;
}
