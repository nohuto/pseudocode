/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800500B8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800501C4 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18006BFA8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B6418 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C42D8 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C5B70 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801DC9DC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnWinIniChange(struct IShellItem **this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  int v6; // edx
  int v7; // ecx
  struct IShellItem *v8; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  struct IShellItem *v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  struct IShellItem *v16; // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      CDefView::_RefreshView(this, 0LL);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      CDefView::_ApplySettings((CDefView *)this, 0, 0);
      if ( this[134] )
      {
        v16 = 0LL;
        if ( (int)GetScopeFromSearch(this[91], &v16) >= 0 )
        {
          CoTaskMemFree(0LL);
          v8 = this[134];
          v9 = -1LL;
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)&v8->lpVtbl + v10) );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, (_DWORD)v8, v10) >= 0 )
          {
            CoTaskMemFree(0LL);
            v13 = this[136];
            do
              ++v9;
            while ( *((_WORD *)&v13->lpVtbl + v9) );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (_DWORD)v13, v9) >= 0 )
            {
              v14 = CDefView::_SetTextFilter(this, 0LL, 0LL, 1LL);
              *((_DWORD *)this + 220) = 0;
              if ( v14 >= 0 )
              {
                SafeRelease<IUpdatableItemSet>(this + 91, v15);
                ((void (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v16->lpVtbl->QueryInterface)(
                  v16,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  this + 91);
                CDefView::_SearchOnTextFilter((CDefView *)this);
              }
            }
            CoTaskMemFree(0LL);
          }
          CoTaskMemFree(0LL);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
      }
    }
  }
  if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop((CDefView *)this, a2, a3);
}
