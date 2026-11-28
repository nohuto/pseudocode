/*
 * XREFs of ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180168D80
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x180168B70 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x180168670 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 */

__int64 __fastcall LoadConditionFromStream(IStream *pstm, ICondition *ppv, void **a3, const _GUID *a4)
{
  int KnownImplFromStream; // ebx
  ICondition *pc; // [rsp+48h] [rbp+10h] BYREF

  pc = ppv;
  *a3 = 0LL;
  KnownImplFromStream = IUnknown_LoadKnownImplFromStream(
                          pstm,
                          (const _GUID *const *)ppv,
                          (unsigned int)a3,
                          a4,
                          (void **)&pc);
  if ( KnownImplFromStream >= 0 )
  {
    KnownImplFromStream = pc->QueryInterface(pc, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    pc->Release(pc);
  }
  return (unsigned int)KnownImplFromStream;
}
