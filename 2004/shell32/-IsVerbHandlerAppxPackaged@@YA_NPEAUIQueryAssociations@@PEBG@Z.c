/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1805742C8
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180574338 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1805741B8 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  const unsigned __int16 *v4; // rdx
  struct IAssociationArray *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v6);
  if ( ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, struct IAssociationArray **))a1->lpVtbl->Init)(
         a1,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         v6) >= 0 )
    v3 = IsVerbHandlerAppxPackaged(v6[0], v4);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v6);
  return v3;
}
