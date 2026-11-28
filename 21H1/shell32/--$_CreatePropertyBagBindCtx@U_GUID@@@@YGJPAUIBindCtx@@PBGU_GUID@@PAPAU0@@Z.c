/*
 * XREFs of ??$_CreatePropertyBagBindCtx@U_GUID@@@@YGJPAUIBindCtx@@PBGU_GUID@@PAPAU0@@Z @ 0x69AB296B
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall _CreatePropertyBagBindCtx<_GUID>(
        IBindCtx *this,
        LPBC *ppbc,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  HRESULT BindCtx; // edi
  int v7; // esi
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  void *ppv; // [esp+10h] [ebp-18h] BYREF
  GUID value; // [esp+14h] [ebp-14h] BYREF

  *ppbc = this;
  value.Data1 = a3;
  *(_DWORD *)&value.Data2 = a4;
  *(_DWORD *)value.Data4 = a5;
  *(_DWORD *)&value.Data4[4] = a6;
  if ( this )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))this->AddRef)(this->AddRef, this);
  }
  else
  {
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx < 0 )
      return BindCtx;
  }
  v7 = 0;
  if ( GetObjectFromBindCtx(
         (int)L"SHBindCtxPropertyBag",
         (int)this,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppv,
         v9,
         v10) < 0 )
  {
    BindCtx = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    v7 = 1;
    if ( BindCtx < 0 )
      goto LABEL_10;
  }
  BindCtx = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"KnownFolderID", &value);
  if ( BindCtx >= 0 && v7 )
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), _DWORD, const unsigned __int16 *, void *))(*ppbc)->RegisterObjectParam)(
                (*ppbc)->RegisterObjectParam,
                *ppbc,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( BindCtx < 0 )
  {
LABEL_10:
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), _DWORD))(*ppbc)->Release)((*ppbc)->Release, *ppbc);
    *ppbc = 0;
  }
  return BindCtx;
}
