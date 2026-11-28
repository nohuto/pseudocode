/*
 * XREFs of BindCtx_SetMode @ 0x180039A08
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800398D4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  __int64 v6; // rdx
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+2Ch] [rbp-1Ch]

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
  v8[1] = 0;
  v10 = 0;
  v8[0] = 16;
  v9 = 4096;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v8);
    v9 = 4096;
  }
  if ( BindCtx < 0
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v8), BindCtx < 0) )
  {
    SafeRelease<IUpdatableItemSet>(a3, v6);
  }
  return (unsigned int)BindCtx;
}
