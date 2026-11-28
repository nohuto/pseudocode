/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800CC8FC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180088298 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18008EB6C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800C3DA8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800C7AF4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801C3310 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D9858 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnWinIniChange(CDefView *this, __int64 a2, const unsigned __int16 *a3)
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
  __int64 v16; // r8
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-40h] BYREF
  struct IShellItem *v21; // [rsp+40h] [rbp-38h] BYREF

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
      CDefView::_ApplySettings(this, 0, 0);
      if ( *((_QWORD *)this + 134) )
      {
        v21 = 0LL;
        if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 91), &v21) >= 0 )
        {
          v20 = 0LL;
          CoTaskMemFree(0LL);
          v9 = (const WCHAR *)*((_QWORD *)this + 134);
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( v9[v11] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, v9, v11, v17, (char **)&v20) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v14 = (const WCHAR *)*((_QWORD *)this + 136);
            do
              ++v10;
            while ( v14[v10] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v10, v18, (char **)&pv) >= 0 )
            {
              v15 = CDefView::_SetTextFilter((unsigned __int64)this, (const WCHAR *)v20, (const WCHAR *)pv, 1);
              *((_DWORD *)this + 220) = 0;
              if ( v15 >= 0 )
              {
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 91);
                ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v21->lpVtbl->QueryInterface)(
                  v21,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (char *)this + 728);
                CDefView::_SearchOnTextFilter(this);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v20);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v21);
      }
    }
  }
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
  {
    if ( !a3 )
      goto LABEL_31;
    if ( !StrCmpICW(a3, L"RefreshDesktop") )
    {
      CDefView::_RefreshView((__int64)this, 0, v16);
      return;
    }
    if ( StrCmpICW(a3, L"BufferedRefresh") )
    {
LABEL_31:
      if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
        CDefView::_SetViewColors((struct IViewSettings **)this);
    }
    else if ( (*((_DWORD *)this + 200) & 0x8000) == 0 )
    {
      SetTimer(*((HWND *)this + 79), 1uLL, 0x1388u, 0LL);
      *((_DWORD *)this + 200) |= 0x8000u;
    }
  }
}
