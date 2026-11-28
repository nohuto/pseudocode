/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18023437C
 * Callers:
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x1800C8114 (--0CBrokeredAppointmentsManager@@QEAA@XZ.c)
 *     ??0CJumpViewContextMenuWrapper@@QEAA@XZ @ 0x180216968 (--0CJumpViewContextMenuWrapper@@QEAA@XZ.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x1802343A4 (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x18023440C (--0CLockScreenStatics@@QEAA@XZ.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x1802F45D8 (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x1803B0D08 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003D9D0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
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
