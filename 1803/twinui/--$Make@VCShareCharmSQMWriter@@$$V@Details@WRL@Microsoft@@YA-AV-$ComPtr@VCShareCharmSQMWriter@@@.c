/*
 * XREFs of ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x180327E88
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18032BCA0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x180307C2C (--0CShareCharmSQMWriter@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CShareCharmSQMWriter,>(__int64 *a1)
{
  CShareCharmSQMWriter *v2; // rax
  CShareCharmSQMWriter *v3; // rax

  *a1 = 0LL;
  v2 = (CShareCharmSQMWriter *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CShareCharmSQMWriter::CShareCharmSQMWriter(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v3);
  }
  return a1;
}
