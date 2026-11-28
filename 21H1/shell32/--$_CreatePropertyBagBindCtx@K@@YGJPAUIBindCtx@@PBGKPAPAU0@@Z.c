/*
 * XREFs of ??$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z @ 0x69911284
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?MountPointProperties@@YGJPAUIDataObject@@@Z @ 0x69B74C4B (-MountPointProperties@@YGJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall _CreatePropertyBagBindCtx<unsigned long>(IBindCtx *this, int a2, LPBC *ppbc)
{
  LPBC *v3; // esi
  HRESULT BindCtx; // edi
  int v5; // ebx
  const struct _GUID *v7; // [esp+0h] [ebp-1Ch]
  void **v8; // [esp+4h] [ebp-18h]
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v3 = ppbc;
  *ppbc = this;
  if ( this )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))this->AddRef)(this->AddRef, this);
    v3 = ppbc;
  }
  else
  {
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx < 0 )
      return BindCtx;
  }
  if ( GetObjectFromBindCtx((struct IBindCtx *)&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv, v7, v8) >= 0 )
  {
    v5 = 0;
  }
  else
  {
    BindCtx = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    v5 = 1;
    if ( BindCtx < 0 )
    {
LABEL_13:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), _DWORD))(*ppbc)->Release)((*ppbc)->Release, *ppbc);
      *ppbc = 0;
      return BindCtx;
    }
  }
  BindCtx = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"SHBindCtxPathType", 0x10u);
  if ( BindCtx >= 0 && v5 )
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const unsigned __int16 *, void *))(*v3)->RegisterObjectParam)(
                (*v3)->RegisterObjectParam,
                *v3,
                L"SHBindCtxPropertyBag",
                ppv);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  if ( BindCtx < 0 )
    goto LABEL_13;
  return BindCtx;
}
