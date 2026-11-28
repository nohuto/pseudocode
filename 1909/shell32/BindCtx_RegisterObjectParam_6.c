/*
 * XREFs of BindCtx_RegisterObjectParam_6 @ 0x18035C308
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x18035C258 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_7 @ 0x18023475C (BindCtx_AddObjectParam_7.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_6(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam_7((__int64)*a4, (__int64)L"Folder Enum Mode", a3);
  if ( BindCtx < 0 )
    SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  return (unsigned int)BindCtx;
}
