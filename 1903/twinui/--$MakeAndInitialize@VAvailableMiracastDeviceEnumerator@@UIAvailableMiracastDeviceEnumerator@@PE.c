/*
 * XREFs of ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x18039E914
 * Callers:
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1803A0570 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0AvailableMiracastDeviceEnumerator@@QEAA@XZ @ 0x18039EB10 (--0AvailableMiracastDeviceEnumerator@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnumeratorListener@@@Z @ 0x1803A1794 (-RuntimeClassInitialize@AvailableMiracastDeviceEnumerator@@QEAAJPEAUIAvailableMiracastDeviceEnum.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
        IAvailableMiracastDeviceEnumerator **result,
        ProjectCharmSession **<args_0>)
{
  AvailableMiracastDeviceEnumerator *v4; // rax
  int v5; // edi
  AvailableMiracastDeviceEnumerator *v6; // rax
  AvailableMiracastDeviceEnumerator *v7; // rbx

  *result = 0LL;
  v4 = (AvailableMiracastDeviceEnumerator *)operator new(0xB0uLL, &std::nothrow);
  if ( v4 )
  {
    AvailableMiracastDeviceEnumerator::AvailableMiracastDeviceEnumerator(v4);
    v7 = v6;
    v5 = AvailableMiracastDeviceEnumerator::RuntimeClassInitialize(
           v6,
           (IAvailableMiracastDeviceEnumeratorListener *)((unsigned __int64)&(*<args_0>)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAvailableMiracastDeviceEnumeratorListener,IDeviceUninstallerListener,Microsoft::WRL::FtmBase> & -(__int64)(*<args_0> != 0LL)));
    if ( v5 >= 0 )
      v5 = v7->QueryInterface(v7, &GUID_ba2693cd_97d9_47a0_b8d0_478c336480b6, (void **)result);
    if ( v7 )
      v7->Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
