/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x18041CA1C
 * Callers:
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z @ 0x18041CA8C (-IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x18041C914 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

bool __fastcall IsVerbHandlerAppxPackaged(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  const unsigned __int16 *v4; // rdx
  struct IAssociationArray *v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  if ( ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, struct IAssociationArray **))a1->lpVtbl->Init)(
         a1,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894,
         &v6) >= 0 )
    v3 = IsVerbHandlerAppxPackaged(v6, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v3;
}
