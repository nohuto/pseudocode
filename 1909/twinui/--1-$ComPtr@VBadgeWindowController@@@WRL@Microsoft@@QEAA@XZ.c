/*
 * XREFs of ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FDCF0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterpriseChromeManagerInternal___&_IBadgeWindow___&__::_1_::dtor$2 @ 0x1801FDBDF (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowController_IBadgeWindowContr_ea_1801FDBDF.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$1 @ 0x180200172 (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801FFA60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_1801FFA60.c)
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
