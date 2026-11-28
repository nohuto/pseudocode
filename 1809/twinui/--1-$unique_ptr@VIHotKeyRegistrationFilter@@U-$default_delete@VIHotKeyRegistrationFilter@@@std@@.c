/*
 * XREFs of ??1?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@QEAA@XZ @ 0x180162C88
 * Callers:
 *     _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800C386F (_CImmersiveWindowMessageService--RequestHotkeys_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$11 @ 0x1800C53B8 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$11.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
