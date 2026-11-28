/*
 * XREFs of ??$_BindCtx_SetValue@H@@YGJPAUIBindCtx@@PBGH@Z @ 0x69B8270A
 * Callers:
 *     ?Update@CTasksFolder@@UAGJPAUIBindCtx@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69B83D70 (-Update@CTasksFolder@@UAGJPAUIBindCtx@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 *     ?Update@CControlPanelFolder@@UAGJPAUIBindCtx@@PBU_ITEMID_CHILD@@PAPAU3@@Z @ 0x69BAA250 (-Update@CControlPanelFolder@@UAGJPAUIBindCtx@@PBU_ITEMID_CHILD@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _BindCtx_SetValue<int>@<eax>(int a1@<ecx>, const struct _GUID *a2@<esi>, int a3)
{
  HRESULT v4; // edi
  void **v6; // [esp+0h] [ebp-10h]
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  if ( !a1 )
    return -2147024809;
  if ( GetObjectFromBindCtx((int)L"SHBindCtxPropertyBag", a1, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv, a2, v6) >= 0
    || (v4 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v4 >= 0)
    && (v4 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, void *))(*(_DWORD *)a1 + 36))(
               *(_DWORD *)(*(_DWORD *)a1 + 36),
               a1,
               L"SHBindCtxPropertyBag",
               ppv),
        v4 >= 0) )
  {
    v4 = PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"ExplicitAssociationSuccessful", 1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
