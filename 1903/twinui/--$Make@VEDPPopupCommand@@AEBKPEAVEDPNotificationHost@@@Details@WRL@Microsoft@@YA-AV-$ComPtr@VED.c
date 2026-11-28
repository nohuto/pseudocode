/*
 * XREFs of ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x1803700F8
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x180370F88 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x180370364 (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 */

Microsoft::WRL::ComPtr<CMessageNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        Microsoft::WRL::ComPtr<CMessageNotificationHolder> *result,
        unsigned int *<args_0>,
        EDPNotificationHost **<args_1>)
{
  EDPPopupCommand *v6; // rax
  CMessageNotificationHolder *v7; // rax

  result->ptr_ = 0LL;
  v6 = (EDPPopupCommand *)operator new(0x20uLL, &std::nothrow);
  if ( v6 )
  {
    EDPPopupCommand::EDPPopupCommand(
      v6,
      *<args_0>,
      (IPopupCommandHandler *)((unsigned __int64)&(*<args_1>)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommandHandler> & -(__int64)(*<args_1> != 0LL)));
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v7);
  }
  return result;
}
