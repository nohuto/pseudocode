/*
 * XREFs of ??$_BindCtx_SetValue@U_GUID@@@@YGJPAUIBindCtx@@PBGU_GUID@@@Z @ 0x69AD71C7
 * Callers:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall _BindCtx_SetValue<_GUID>(void *this, unsigned int a2, int a3, int a4, int a5)
{
  HRESULT v6; // edi
  const struct _GUID *v8; // [esp+0h] [ebp-24h]
  void **v9; // [esp+4h] [ebp-20h]
  void *ppv; // [esp+Ch] [ebp-18h] BYREF
  GUID value; // [esp+10h] [ebp-14h] BYREF

  value.Data1 = a2;
  *(_DWORD *)&value.Data2 = a3;
  *(_DWORD *)value.Data4 = a4;
  *(_DWORD *)&value.Data4[4] = a5;
  if ( !this )
    return -2147024809;
  if ( GetObjectFromBindCtx(
         (int)L"SHBindCtxPropertyBag",
         (int)this,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppv,
         v8,
         v9) >= 0
    || (v6 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v6 >= 0)
    && (v6 = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, void *))(*(_DWORD *)this + 36))(
               *(_DWORD *)(*(_DWORD *)this + 36),
               this,
               L"SHBindCtxPropertyBag",
               ppv),
        v6 >= 0) )
  {
    v6 = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"RegFolderDelegateCLSID", &value);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
