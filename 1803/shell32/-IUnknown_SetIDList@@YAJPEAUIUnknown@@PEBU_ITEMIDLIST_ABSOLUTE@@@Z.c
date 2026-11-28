/*
 * XREFs of ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BD0E4
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800782DC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800AB9CC (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCA70 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800DDC5C (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z @ 0x180164788 (-CoCreateAndInitWithIDList@@YAJAEBU_GUID@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAX@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180181980 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180193EA4 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F3A40 (-Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003C2B0 (-Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SetIDList(struct IUnknown *a1, const ITEMIDLIST *a2)
{
  __int64 (__fastcall *v4)(LPVOID *, const ITEMIDLIST *); // rax
  int v5; // eax
  CControlPanelFolder *v6; // rcx
  int v7; // ebx
  CControlPanelFolder *v9; // [rsp+20h] [rbp-28h] BYREF
  CControlPanelFolder *v10; // [rsp+28h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CControlPanelFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_000214ea_0000_0000_c000_000000000046,
         &v9) < 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CControlPanelFolder **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v10);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v5 = (*(__int64 (__fastcall **)(CControlPanelFolder *, const ITEMIDLIST *))(*(_QWORD *)v10 + 32LL))(v10, a2);
    v6 = v10;
  }
  else
  {
    v4 = *(__int64 (__fastcall **)(LPVOID *, const ITEMIDLIST *))(*(_QWORD *)v9 + 32LL);
    if ( v4 == CControlPanelFolder::Initialize )
      v5 = CControlPanelFolder::Initialize((LPVOID *)v9, a2);
    else
      v5 = v4((LPVOID *)v9, a2);
    v6 = v9;
  }
  v7 = v5;
  (*(void (__fastcall **)(CControlPanelFolder *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
