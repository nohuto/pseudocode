/*
 * XREFs of ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x18038E8E4
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C7D40 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ??0CPlayToCharmSession@@QEAA@XZ @ 0x180397A20 (--0CPlayToCharmSession@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
        _QWORD *a1,
        __int64 *a2,
        _BYTE *a3)
{
  CPlayToCharmSession *v6; // rax
  unsigned int v7; // edi
  CPlayToCharmSession *v8; // rbx
  __int64 v9; // rdx

  *a1 = 0LL;
  v6 = (CPlayToCharmSession *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CPlayToCharmSession::CPlayToCharmSession(v6);
    v9 = *a2;
    *((_BYTE *)v8 + 112) = *a3;
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)v8 + 13, v9);
    v7 = (**(__int64 (__fastcall ***)(CPlayToCharmSession *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7,
           a1);
    (*(void (__fastcall **)(CPlayToCharmSession *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
