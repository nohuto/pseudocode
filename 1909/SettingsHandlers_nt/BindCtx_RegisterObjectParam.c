/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x1801DEA18
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1801DE99C (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     CreateBindCtx_0 @ 0x18001AEE1 (CreateBindCtx_0.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180034200 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam @ 0x1801DE920 (BindCtx_AddObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx_0; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a4);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  BindCtx_0 = BindCtx_AddObjectParam((__int64)*a4, v6, a3);
  if ( BindCtx_0 < 0 )
    SafeRelease<IQueryContinue>((__int64 *)a4);
  return (unsigned int)BindCtx_0;
}
