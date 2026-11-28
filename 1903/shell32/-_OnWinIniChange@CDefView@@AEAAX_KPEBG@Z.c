/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800AB4E8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18002CC18 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18006E6B8 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800AA374 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800AB5F4 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C6360 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801DD1DC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnWinIniChange(struct IShellItem **this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-40h] BYREF
  struct IShellItem *v20; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      CDefView::_RefreshView((__int64)this, 0, v6);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      CDefView::_ApplySettings((CDefView *)this, 0, 0);
      if ( this[134] )
      {
        v20 = 0LL;
        if ( (int)GetScopeFromSearch(this[91], &v20) >= 0 )
        {
          v19 = 0LL;
          CoTaskMemFree(0LL);
          v9 = (const WCHAR *)this[134];
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( v9[v11] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v11, v16, (char **)&v19) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v14 = (const WCHAR *)this[136];
            do
              ++v10;
            while ( v14[v10] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v10, v17, (char **)&pv) >= 0 )
            {
              v15 = CDefView::_SetTextFilter((unsigned __int64)this, (const WCHAR *)v19, (const WCHAR *)pv, 1);
              *((_DWORD *)this + 220) = 0;
              if ( v15 >= 0 )
              {
                SafeRelease<IUpdatableItemSet>(this + 91);
                ((void (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v20->lpVtbl->QueryInterface)(
                  v20,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  this + 91);
                CDefView::_SearchOnTextFilter((CDefView *)this);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v19);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v20);
      }
    }
  }
  if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop((CDefView *)this, a2, a3);
}
