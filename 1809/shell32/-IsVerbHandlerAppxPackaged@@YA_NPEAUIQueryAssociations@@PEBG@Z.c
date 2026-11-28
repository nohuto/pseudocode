/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1801225E0
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180122658 (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1801224FC (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BD7D0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, struct IAssociationArray *a2)
{
  struct IQueryAssociationsVtbl *lpVtbl; // rbx
  bool v4; // si
  __int64 v5; // rax
  const unsigned __int16 *v6; // rdx
  struct IAssociationArray *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v8 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v8);
  if ( ((int (__fastcall *)(struct IQueryAssociations *, GUID *, __int64))lpVtbl->Init)(
         a1,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
         v5) >= 0 )
    v4 = IsVerbHandlerAppxPackaged(v8, v6);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v8);
  return v4;
}
