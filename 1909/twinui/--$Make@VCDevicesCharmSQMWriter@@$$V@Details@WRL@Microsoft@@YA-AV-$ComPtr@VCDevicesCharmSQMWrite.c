/*
 * XREFs of ??$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x18038E39C
 * Callers:
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180391738 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesCharmSQMWriter@@QEAA@XZ @ 0x18038F2A8 (--0CDevicesCharmSQMWriter@@QEAA@XZ.c)
 */

CDevicesCharmSQMWriter **__fastcall Microsoft::WRL::Details::Make<CDevicesCharmSQMWriter,>(CDevicesCharmSQMWriter **a1)
{
  CDevicesCharmSQMWriter *v2; // rax
  CDevicesCharmSQMWriter *v3; // rdi

  *a1 = 0LL;
  v2 = (CDevicesCharmSQMWriter *)operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CDevicesCharmSQMWriter::CDevicesCharmSQMWriter(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CDevicesCharmSQMWriter *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
