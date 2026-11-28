/*
 * XREFs of ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18026B4BC
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026E650 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037BE20 (-OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037D230 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037FA70 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall operator==(UID *(__fastcall *const *lhs)(UID *result), const UID *rhs)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return (*lhs)((UID *)&v3)->_address == rhs->_address;
}
