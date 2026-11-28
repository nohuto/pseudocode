/*
 * XREFs of BindCtx_RegisterObjectParam_1 @ 0x18022DF88
 * Callers:
 *     BindCtx_RegisterUIWindow_0 @ 0x18022DFEC (BindCtx_RegisterUIWindow_0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_4 @ 0x18022DECC (BindCtx_AddObjectParam_4.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_1(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_4((__int64)*a4, v6, a3);
    if ( BindCtx < 0 )
      SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
