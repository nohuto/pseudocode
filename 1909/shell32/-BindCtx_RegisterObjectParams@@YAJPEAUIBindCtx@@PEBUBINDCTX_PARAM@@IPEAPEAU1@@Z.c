/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x18008E710
 * Callers:
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180245338 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18030B828 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18035D268 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180429374 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_AddObjectParam @ 0x18008E7FC (BindCtx_AddObjectParam.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParams(
        struct IBindCtx *a1,
        const struct BINDCTX_PARAM *a2,
        unsigned int a3,
        struct IBindCtx **a4)
{
  unsigned int v5; // edi
  HRESULT v8; // ebx
  __int64 v9; // rbp
  __int64 v10; // r14
  LPBC ppbc; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v5 = 0;
  ppbc = a1;
  v8 = 1;
  while ( v5 < a3 )
  {
    v9 = *((_QWORD *)a2 + 2 * v5 + 1);
    v10 = *((_QWORD *)a2 + 2 * v5);
    if ( a1 )
    {
      ((void (__fastcall *)(struct IBindCtx *))a1->lpVtbl->AddRef)(a1);
LABEL_5:
      v8 = BindCtx_AddObjectParam(ppbc, v10, v9);
      if ( v8 < 0 )
        SafeRelease<IUpdatableItemSet>(&ppbc, a2);
      goto LABEL_7;
    }
    v8 = CreateBindCtx(0, &ppbc);
    if ( v8 >= 0 )
      goto LABEL_5;
LABEL_7:
    a1 = ppbc;
    if ( v8 >= 0 )
    {
      if ( v5 )
      {
        ((void (*)(void))ppbc->lpVtbl->Release)();
        a1 = ppbc;
      }
      else
      {
        *a4 = ppbc;
      }
    }
    ++v5;
    if ( v8 < 0 )
      break;
  }
  if ( v8 < 0 )
    SafeRelease<IUpdatableItemSet>(a4, a2);
  return (unsigned int)v8;
}
