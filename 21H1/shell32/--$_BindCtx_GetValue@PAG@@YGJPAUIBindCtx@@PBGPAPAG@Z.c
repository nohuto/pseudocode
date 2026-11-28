/*
 * XREFs of ??$_BindCtx_GetValue@PAG@@YGJPAUIBindCtx@@PBGPAPAG@Z @ 0x69B329F0
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z @ 0x69B32E20 (-BindToHandlerOverStream@CLocalCopyHelper@@UAGJPAUIBindCtx@@ABU_GUID@@PAPAUIStream@@1PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _BindCtx_GetValue<unsigned short *>(int StackCookie, LPCWSTR propName, PWSTR *value)
{
  int ObjectFromBindCtx; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  void **v7; // [esp+4h] [ebp-10h]
  IPropertyBag *propBag; // [esp+Ch] [ebp-8h] BYREF

  ObjectFromBindCtx = GetObjectFromBindCtx(
                        (int)L"SHBindCtxPropertyBag",
                        StackCookie,
                        &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                        (void **)&propBag,
                        v6,
                        v7);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = PSPropertyBag_ReadStrAlloc(propBag, propName, value);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IPropertyBag *))propBag->Release)(
      propBag->Release,
      propBag);
  }
  return ObjectFromBindCtx;
}
