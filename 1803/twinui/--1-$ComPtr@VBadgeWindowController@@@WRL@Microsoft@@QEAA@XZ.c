/*
 * XREFs of ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x18018C598
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterpriseChromeManagerInternal_____ptr64_&___ptr64_IBadgeWindow_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x18018C497 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowController_IBadgeWindowContr_ea_18018C497.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$1 @ 0x18018EABA (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018E380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18018E380.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(result);
  }
  return result;
}
