/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x180122658
 * Callers:
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z @ 0x180118EF8 (-GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1801225E0 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  __int64 *v4; // rax
  struct IAssociationArray *v5; // rdx
  CLSID clsid; // [rsp+30h] [rbp-18h] BYREF
  struct IQueryAssociations *v8; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0LL;
  clsid = CLSID_QueryAssociations;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&v8);
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)v4) >= 0
    && ((int (__fastcall *)(struct IQueryAssociations *, __int64, const unsigned __int16 *, _QWORD, _QWORD))v8->lpVtbl->GetData)(
         v8,
         2048LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v3 = IsVerbHandlerAppxPackaged(v8, v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return v3;
}
