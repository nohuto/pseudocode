/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18013F330
 * Callers:
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x18013F8B0 (--0CBrokeredAppointmentsManager@@QEAA@XZ.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x18028D5C0 (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x18028D630 (--0CLockScreenStatics@@QEAA@XZ.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x1803498C4 (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 *     ??0FacadeWindow@@QEAA@XZ @ 0x1803C77A4 (--0FacadeWindow@@QEAA@XZ.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x1803E2F34 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024590 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1 + 8);
  result = a1;
  *(_DWORD *)(a1 + 20) = 1;
  return result;
}
