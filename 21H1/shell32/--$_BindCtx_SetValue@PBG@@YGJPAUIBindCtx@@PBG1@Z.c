/*
 * XREFs of ??$_BindCtx_SetValue@PBG@@YGJPAUIBindCtx@@PBG1@Z @ 0x69C3C360
 * Callers:
 *     ?OnProgress@CBSCLocalCopyHelper@@UAGJKKKPBG@Z @ 0x69C3C630 (-OnProgress@CBSCLocalCopyHelper@@UAGJKKKPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge _BindCtx_SetValue<unsigned short const *>@<eax>(
        int a1@<ecx>,
        const WCHAR *a2@<edx>,
        const struct _GUID *a3@<esi>,
        const WCHAR *a4)
{
  HRESULT v5; // edi
  void **v7; // [esp+0h] [ebp-18h]
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  if ( !a1 )
    return -2147024809;
  if ( GetObjectFromBindCtx((int)L"SHBindCtxPropertyBag", a1, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv, a3, v7) >= 0
    || (v5 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v5 >= 0)
    && (v5 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *, void *))(*(_DWORD *)a1 + 36))(
               *(_DWORD *)(*(_DWORD *)a1 + 36),
               a1,
               L"SHBindCtxPropertyBag",
               ppv),
        v5 >= 0) )
  {
    v5 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, a2, a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
