/*
 * XREFs of ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x180305D3C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180324380 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLibraryAncestor(struct IShellItem *a1, __int64 a2, IUnknown **a3)
{
  int v4; // ebx
  int v5; // edi
  IUnknown *ppunk; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppunk);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    v5 = 1;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->__vftable[1].QueryInterface)(
              ppunk,
              0LL,
              &BHID_SFObject,
              &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v9) < 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(ppunk, &punk) < 0 )
      {
        v5 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      }
      if ( !v5 )
        goto LABEL_10;
    }
    v4 = 0;
    IUnknown_Set(a3, ppunk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_10:
    ((void (__fastcall *)(IUnknown *))ppunk->Release)(ppunk);
  }
  return (unsigned int)v4;
}
