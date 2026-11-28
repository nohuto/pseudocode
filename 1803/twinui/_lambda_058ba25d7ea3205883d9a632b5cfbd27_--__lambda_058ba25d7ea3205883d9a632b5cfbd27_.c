/*
 * XREFs of _lambda_058ba25d7ea3205883d9a632b5cfbd27_::__lambda_058ba25d7ea3205883d9a632b5cfbd27_ @ 0x1801961A0
 * Callers:
 *     _CDevicesFlowExperienceManager::DisplaySettingsChange_::_1_::dtor$1 @ 0x180196619 (_CDevicesFlowExperienceManager--DisplaySettingsChange_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A5760 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_1802A5760.c)
 */

__int64 __fastcall lambda_058ba25d7ea3205883d9a632b5cfbd27_::__lambda_058ba25d7ea3205883d9a632b5cfbd27_(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( result )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
