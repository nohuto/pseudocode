/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800B1870
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180079C28 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18007B19C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800B1954 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18017E84C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1801940DC (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180194958 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnWinIniChange(CDefView *this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v18; // [rsp+38h] [rbp-40h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-38h] BYREF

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
      CDefView::_ApplySettings(this, 0, 0);
      if ( *((_QWORD *)this + 134) )
      {
        v19 = 0LL;
        if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 91), &v19) >= 0 )
        {
          v18 = 0LL;
          CoTaskMemFree(0LL);
          v8 = (const WCHAR *)*((_QWORD *)this + 134);
          v9 = -1LL;
          v10 = -1LL;
          do
            ++v10;
          while ( v8[v10] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v10, v15, (char **)&v18) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v13 = (const WCHAR *)*((_QWORD *)this + 136);
            do
              ++v9;
            while ( v13[v9] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v9, v16, (char **)&pv) >= 0 )
            {
              v14 = CDefView::_SetTextFilter((unsigned __int64)this, (const WCHAR *)v18, (const WCHAR *)pv, 1);
              *((_DWORD *)this + 220) = 0;
              if ( v14 >= 0 )
              {
                SafeRelease<IShellItemArray>((__int64 *)this + 91);
                ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v19->lpVtbl->QueryInterface)(
                  v19,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (char *)this + 728);
                CDefView::_SearchOnTextFilter(this);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v18);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v19);
      }
    }
  }
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop(this, a2, a3);
}
