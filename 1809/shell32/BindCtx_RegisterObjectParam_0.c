/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x1801BF410
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x1801BF478 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800939B4 (BindCtx_AddObjectParam_0.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_0((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
      SafeRelease<IUpdatableItemSet>((__int64 *)a4);
  }
  return (unsigned int)BindCtx;
}
