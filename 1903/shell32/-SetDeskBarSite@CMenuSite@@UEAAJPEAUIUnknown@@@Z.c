/*
 * XREFs of ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18050A980
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CMenuSite@@UEAAKXZ @ 0x18050A950 (-Release@CMenuSite@@UEAAKXZ.c)
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z @ 0x18050AAD8 (-_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18050ABE4 (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMenuSite::SetDeskBarSite(CMenuSite *this, struct IUnknown *a2)
{
  CMenuSite *v2; // rsi
  __int64 v5; // rcx
  HWND v6; // rcx
  unsigned int v7; // ebx
  HWND phwnd; // [rsp+20h] [rbp-28h] BYREF

  ++*((_DWORD *)this + 26);
  v2 = (CMenuSite *)((char *)this - 8);
  if ( a2 )
  {
    SafeRelease<IItemCollection>((__int64 *)this + 8);
    phwnd = 0LL;
    IUnknown_GetWindow(a2, &phwnd);
    if ( phwnd )
    {
      CMenuSite::_CreateSite(v2, phwnd);
      *((_QWORD *)this + 8) = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 10);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
    CMenuSite::_CacheSubActiveBand(v2, 0LL);
    v6 = (HWND)*((_QWORD *)this + 7);
    if ( v6 )
    {
      DestroyWindow(v6);
      *((_QWORD *)this + 7) = 0LL;
    }
    SafeRelease<IItemCollection>((__int64 *)this + 8);
  }
  v7 = *((_QWORD *)this + 7) == 0LL ? 0x80004005 : 0;
  CMenuSite::Release(v2);
  return v7;
}
