/*
 * XREFs of ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D804
 * Callers:
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18006B22C (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802544F8 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180048634 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindUpToInterface(
        IUnknown *punk,
        struct _ITEMIDLIST_RELATIVE **a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // esi
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punka; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  *a2 = 0LL;
  ppunk = 0LL;
  IUnknown_Set(&ppunk, punk);
  v7 = 0;
  v9 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)&c_idlDesktop, a2);
  while ( v9 >= 0 )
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
      v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))ppunk->lpVtbl->QueryInterface)(
             ppunk,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v14);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v14 + 32LL))(
               v14,
               0LL,
               0LL,
               &pv);
        if ( v9 >= 0 )
          v9 = _ILCombineAndFree(pv, *a2, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    punka = 0LL;
    ((void (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punka);
    IUnknown_Set(&ppunk, punka);
    SafeRelease<IUpdatableItemSet>(&punka, v10);
  }
  SafeRelease<IUpdatableItemSet>(&ppunk, v8);
  if ( !v7 )
  {
    if ( v9 < 0 )
    {
LABEL_14:
      CoTaskMemFree(*a2);
      *a2 = 0LL;
      return (unsigned int)v9;
    }
    v9 = -2147467262;
  }
  if ( v9 < 0 )
    goto LABEL_14;
  return (unsigned int)v9;
}
