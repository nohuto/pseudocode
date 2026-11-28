/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801DEEE0
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1801DF5D4 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ILFree_0 @ 0x18001B236 (ILFree_0.c)
 *     SHBindToFolderIDListParentEx_0 @ 0x18001B242 (SHBindToFolderIDListParentEx_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     DisplayNameOfW @ 0x1801DE628 (DisplayNameOfW.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801DE69C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801DF564 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT v8; // ebx
  int v9; // ebx
  __int64 v10; // r8
  int v11; // eax
  struct _ITEMID_CHILD *v12; // rax
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v18[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v15) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v15 + 24LL))(
           v15,
           a1,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    return (unsigned int)v8;
  }
  if ( !a3 || !a3->mkid.cb )
    goto LABEL_15;
  v9 = 0;
  if ( SHBindToFolderIDListParentEx_0(a2, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) < 0 )
    goto LABEL_19;
  v14 = 0x40000000;
  if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
         ppv,
         1LL,
         &ppidlLast,
         &v14) >= 0 )
    v9 = v14 & 0x40000000;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( !v9 )
  {
LABEL_19:
    if ( !_IsFilePlaceholder(a2, a3) )
    {
LABEL_15:
      v12 = (struct _ITEMID_CHILD *)ILCloneFirst(a3);
      *a4 = v12;
      return v12 == 0LL ? 0x8007000E : 0;
    }
  }
  v8 = DisplayNameOfW((__int64)a2, a3, v10, v18);
  if ( v8 >= 0 )
  {
    v11 = IShellFolder_ParseDisplayName(a2, 0LL, a1, v18, 0LL, a4, 0LL);
    v8 = v11;
    if ( v11 == -2147467263 || v11 >= 0 && !(unsigned int)ILIsChild(*a4) )
    {
      ILFree_0((LPITEMIDLIST)*a4);
      goto LABEL_15;
    }
  }
  return (unsigned int)v8;
}
