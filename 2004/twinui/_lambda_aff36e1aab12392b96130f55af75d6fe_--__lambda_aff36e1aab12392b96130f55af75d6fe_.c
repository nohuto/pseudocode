/*
 * XREFs of _lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_ @ 0x1801E01AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__&_::_scalar_deleting_destructor_ @ 0x1801E0430 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aff36e1aab12392b96130f55af75d6fe__-_--_scal.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x1801E2430 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$3 @ 0x1801E2643 (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E1F70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_1801E1F70.c)
 */

__int64 __fastcall lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 4);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v3);
  }
  return result;
}
