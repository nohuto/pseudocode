/*
 * XREFs of ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18020897C
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002FBD4 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180209C44 (-_NotifyCallbacksOfNotification@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x180207E1C (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall CEventSinkContainer::GetSinkAt(CEventSinkContainer *this, int a2, const struct _GUID *a3, void **a4)
{
  void **v4; // rbx
  _BYTE v6[8]; // [rsp+20h] [rbp-18h] BYREF
  CThreadBindCtxLifetime *v7; // [rsp+28h] [rbp-10h] BYREF

  *a4 = 0LL;
  v4 = a4;
  CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
    (CEventSinkContainer::EVENT_SINK_ENTRY *)v6,
    (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this + 16LL * a2));
  LODWORD(v4) = (**(__int64 (__fastcall ***)(CThreadBindCtxLifetime *, GUID *, void **))v7)(
                  v7,
                  &GUID_37f1423e_e93f_4aa8_a0b2_85f1320ab769,
                  v4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  return (unsigned int)v4;
}
