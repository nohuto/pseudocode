/*
 * XREFs of ??1?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@QEAA@XZ @ 0x180343608
 * Callers:
 *     _GlobalRudeWindowNotifications_CreateInstance_::_1_::dtor$0 @ 0x1800C664C (_GlobalRudeWindowNotifications_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_GlobalRudeWindowNotifications_GlobalRudeWindowNotifications_unsigned_long_&___ptr64__::_1_::dtor$2 @ 0x1800C6680 (_Microsoft--WRL--Details--MakeAndInitialize_GlobalRudeWindowNotifications_GlobalRud_ea_1800C6680.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::~ComPtr<GlobalRudeWindowNotifications>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(a1);
}
