/*
 * XREFs of BindCtx_SetMode @ 0x180064CA8
 * Callers:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z @ 0x180064D64 (-CreateUnaliasedIdListPreservingAttributes@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBU1@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+2Ch] [rbp-1Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  v7[1] = 0;
  v9 = 0;
  v7[0] = 16;
  v8 = 4096;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v7);
    v8 = 4096;
  }
  if ( BindCtx < 0
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v7), BindCtx < 0) )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
