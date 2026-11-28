/*
 * XREFs of ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x18038F8B4
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3690 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??0CPlayToCharmSession@@QEAA@XZ @ 0x1803989C0 (--0CPlayToCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
        IPlayToCharmSession **result,
        ISplashScreen **<args_0>,
        bool *<args_1>)
{
  CPlayToCharmSession *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  ISplashScreen *v10; // rdx

  *result = 0LL;
  v6 = (CPlayToCharmSession *)operator new(0x150uLL, &std::nothrow);
  if ( v6 )
  {
    CPlayToCharmSession::CPlayToCharmSession(v6);
    v9 = v8;
    v10 = *<args_0>;
    *(_BYTE *)(v8 + 112) = *<args_1>;
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((Microsoft::WRL::ComPtr<ISplashScreen> *)(v8 + 104), v10);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, IPlayToCharmSession **))v9)(
           v9,
           &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
           result);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
