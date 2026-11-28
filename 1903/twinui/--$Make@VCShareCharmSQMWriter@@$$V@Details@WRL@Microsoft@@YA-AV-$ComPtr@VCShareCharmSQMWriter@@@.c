/*
 * XREFs of ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x1803ABD78
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1803886A8 (--0CShareCharmSQMWriter@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CMessageNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CShareCharmSQMWriter,>(
        Microsoft::WRL::ComPtr<CMessageNotificationHolder> *result)
{
  CShareCharmSQMWriter *v2; // rax
  CMessageNotificationHolder *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CShareCharmSQMWriter *)operator new(0x188uLL, &std::nothrow);
  if ( v2 )
  {
    CShareCharmSQMWriter::CShareCharmSQMWriter(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v3);
  }
  return result;
}
