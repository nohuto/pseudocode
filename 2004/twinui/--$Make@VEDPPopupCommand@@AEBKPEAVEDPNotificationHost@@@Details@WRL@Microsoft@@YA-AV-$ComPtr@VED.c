/*
 * XREFs of ??$Make@VEDPPopupCommand@@AEBKPEAVEDPNotificationHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEDPPopupCommand@@@12@AEBK$$QEAPEAVEDPNotificationHost@@@Z @ 0x180343AB0
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803449D0 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C8074 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x180343D2C (--0EDPPopupCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<EDPPopupCommand,unsigned long const &,EDPNotificationHost *>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3)
{
  EDPPopupCommand *v6; // rax
  EDPPopupCommand *v7; // rax

  *a1 = 0LL;
  v6 = (EDPPopupCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = EDPPopupCommand::EDPPopupCommand(
           v6,
           *a2,
           (struct IPopupCommandHandler *)((*a3 + 120LL) & -(__int64)(*a3 != 0LL)));
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v7);
  }
  return a1;
}
