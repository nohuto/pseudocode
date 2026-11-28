/*
 * XREFs of ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x180397268
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18039B964 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180052518 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToTarget@@QEAA@XZ @ 0x180397CD8 (--0CPlayToTarget@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
        _QWORD *a1,
        const unsigned __int16 **a2)
{
  CPlayToTarget *v4; // rax
  int v5; // edi
  CPlayToTarget *v6; // rax
  CPlayToTarget *v7; // rbx
  const unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CPlayToTarget *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CPlayToTarget::CPlayToTarget(v4);
    v9 = *a2;
    v7 = v6;
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((CPlayToTarget *)((char *)v6 + 104), &v9);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CPlayToTarget *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7,
             a1);
    if ( v7 )
      (*(void (__fastcall **)(CPlayToTarget *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
