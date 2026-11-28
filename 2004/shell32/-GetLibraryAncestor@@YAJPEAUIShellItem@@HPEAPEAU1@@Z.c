/*
 * XREFs of ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18002BD9C
 * Callers:
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18002BD54 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F3CD0 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x1805102F8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLibraryAncestor(struct IShellItem *a1, int a2, IUnknown **a3)
{
  int v5; // ebx
  int v6; // edi
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppunk);
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
    v6 = 1;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              &BHID_SFObject,
              &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v10) < 0 )
    {
      a2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
      {
        v6 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( !v6 )
        goto LABEL_7;
    }
    if ( a2 )
    {
      v5 = 0;
      IUnknown_Set(a3, ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_7:
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v5;
}
