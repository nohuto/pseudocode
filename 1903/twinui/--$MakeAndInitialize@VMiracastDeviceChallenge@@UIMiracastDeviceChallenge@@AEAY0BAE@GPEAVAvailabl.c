/*
 * XREFs of ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1803A073C
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A0C4C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0MiracastDeviceChallenge@@QEAA@XZ @ 0x1803A08FC (--0MiracastDeviceChallenge@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x1803A2844 (-RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
        IMiracastDeviceChallenge **result,
        wchar_t (*<args_0>)[260],
        AvailableMiracastDeviceEnumerator **<args_1>)
{
  MiracastDeviceChallenge *v6; // rax
  int v7; // edi
  MiracastDeviceChallenge *v8; // rax
  MiracastDeviceChallenge *v9; // rbx

  *result = 0LL;
  v6 = (MiracastDeviceChallenge *)operator new(0x88uLL, &std::nothrow);
  if ( v6 )
  {
    MiracastDeviceChallenge::MiracastDeviceChallenge(v6);
    v9 = v8;
    v7 = MiracastDeviceChallenge::RuntimeClassInitialize(
           v8,
           (const wchar_t *)<args_0>,
           (IMiracastDeviceChallengeListener *)((unsigned __int64)&(*<args_1>)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMiracastDeviceChallengeListener,Microsoft::WRL::FtmBase> & -(__int64)(*<args_1> != 0LL)));
    if ( v7 >= 0 )
      v7 = v9->QueryInterface(v9, &GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d, (void **)result);
    if ( v9 )
      v9->Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
