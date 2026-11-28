/*
 * XREFs of ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5200
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800E3F10 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180353F60 (-BindToStorage@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002DF58 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E5330 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHILCombineParentAndFirst @ 0x1800E53BC (SHILCombineParentAndFirst.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800E55A4 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::BindToObject(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  struct CPCATIDL *v10; // rax
  _WORD *v11; // rdi
  int v12; // eax
  const struct _ITEMIDLIST_ABSOLUTE *pv; // [rsp+30h] [rbp-68h]
  struct IUnknown *v15; // [rsp+38h] [rbp-60h] BYREF

  v9 = -2147024809;
  *a5 = 0LL;
  v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, a2);
  if ( v10 )
  {
    v9 = CControlPanelFolder_CreateInstance(
           *((_DWORD *)v10 + 2),
           0LL,
           (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
           &v15);
    if ( v9 >= 0 )
    {
      v11 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
      v9 = SHILCombineParentAndFirst(this[6], a2);
      if ( v9 >= 0 )
      {
        v9 = IUnknown_SetIDList(v15, pv);
        if ( v9 >= 0 )
        {
          if ( v11 && *v11 )
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))v15->lpVtbl[1].Release)(
                    v15,
                    v11,
                    a3,
                    a4,
                    a5);
          else
            v12 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v15->lpVtbl->QueryInterface)(
                    v15,
                    a4,
                    a5);
          v9 = v12;
        }
        CoTaskMemFree(pv);
      }
      ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)v9;
}
