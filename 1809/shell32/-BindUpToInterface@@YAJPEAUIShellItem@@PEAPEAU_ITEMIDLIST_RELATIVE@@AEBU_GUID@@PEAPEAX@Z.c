/*
 * XREFs of ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180094AD4
 * Callers:
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180094A48 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18024E218 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800C05F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindUpToInterface(
        IUnknown *punk,
        struct _ITEMIDLIST_RELATIVE **a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // esi
  int v8; // ebx
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punka; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = 0;
  v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)&c_idlDesktop, a2);
  while ( v8 >= 0 )
  {
    if ( !ppunk || v7 )
      break;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, const struct _GUID *, void **))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           a3,
           a4) >= 0 )
    {
      v7 = 1;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
             ppunk,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v12 + 32LL))(
               v12,
               0LL,
               0LL,
               &pv);
        if ( v8 >= 0 )
          v8 = _ILCombineAndFree(pv, *a2, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    punka = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punka);
    IUnknown_Set(&ppunk, punka);
    SafeRelease<IUpdatableItemSet>((__int64 *)&punka);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
  if ( !v7 )
  {
    if ( v8 < 0 )
    {
LABEL_14:
      CoTaskMemFree(*a2);
      *a2 = 0LL;
      return (unsigned int)v8;
    }
    v8 = -2147467262;
  }
  if ( v8 < 0 )
    goto LABEL_14;
  return (unsigned int)v8;
}
