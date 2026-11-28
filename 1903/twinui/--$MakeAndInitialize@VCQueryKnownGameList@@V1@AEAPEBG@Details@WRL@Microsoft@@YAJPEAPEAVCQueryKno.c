/*
 * XREFs of ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800847F8
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18008175C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800842B0 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ??0CQueryKnownGameList@@QEAA@XZ @ 0x1800848AC (--0CQueryKnownGameList@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
        CQueryKnownGameList **result,
        const wchar_t **<args_0>)
{
  CQueryKnownGameList *v4; // rax
  CQueryKnownGameList *v5; // rax
  CQueryKnownGameList *v6; // rbx
  int v7; // edi

  *result = 0LL;
  v4 = (CQueryKnownGameList *)operator new(0x328uLL, &std::nothrow);
  if ( v4 )
  {
    CQueryKnownGameList::CQueryKnownGameList(v4);
    v6 = v5;
    v7 = CQueryKnownGameList::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
    {
      if ( v6 )
        v6->AddRef(v6);
      *result = v6;
      v7 = 0;
    }
    if ( v6 )
      v6->Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
