/*
 * XREFs of ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x18039D984
 * Callers:
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x18039F5A0 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x18039DB80 (--0AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x1803A0770 (-RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnum.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
        _QWORD *a1,
        _QWORD *a2)
{
  AvailableMiracastDeviceEnumerator *v4; // rax
  int v5; // edi
  AvailableMiracastDeviceEnumerator *v6; // rbx

  *a1 = 0LL;
  v4 = (AvailableMiracastDeviceEnumerator *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator(v4);
    v5 = AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
           v6,
           (struct IAvailableMiracastDeviceEnumeratorListener *)((*a2 + 16LL) & -(__int64)(*a2 != 0LL)));
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(AvailableMiracastDeviceEnumerator *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_ba2693cd_97d9_47a0_b8d0_478c336480b6,
             a1);
    if ( v6 )
      (*(void (__fastcall **)(AvailableMiracastDeviceEnumerator *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
