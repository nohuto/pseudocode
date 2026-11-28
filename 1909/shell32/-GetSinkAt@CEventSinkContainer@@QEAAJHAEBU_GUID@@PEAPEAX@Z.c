/*
 * XREFs of ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180256EBC
 * Callers:
 *     ?_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ @ 0x1800943C0 (-_NotifyCallbacksOfRegisteredClientsChange@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800952F4 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180258BE0 (-_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x180255F00 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CEventSinkContainer::GetSinkAt(CEventSinkContainer *this, int a2, const struct _GUID *a3, void **a4)
{
  void **v4; // rbx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v4 = a4;
  CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
    (CEventSinkContainer::EVENT_SINK_ENTRY *)v6,
    (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this + 16LL * a2));
  LODWORD(v4) = (**v7)(v7, &GUID_37f1423e_e93f_4aa8_a0b2_85f1320ab769, v4);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
