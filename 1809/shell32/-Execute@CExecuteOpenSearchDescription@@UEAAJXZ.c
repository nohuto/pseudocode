/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804C9A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800930BC (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800C97C0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801997E4 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180207838 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x180281F24 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180324284 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804C9DBC (-IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804C9EE0 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA0D8 (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@P.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804CA344 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804CA6FC (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  const struct _GUID *v2; // r8
  unsigned int v3; // r15d
  int SelectedItem; // ebx
  unsigned int v5; // edi
  CExecuteOpenSearchDescription *v6; // rcx
  const struct _GUID *v7; // r8
  int String; // eax
  void *v9; // rcx
  int v10; // eax
  struct IUnknown *v11; // rcx
  __int64 v12; // rcx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v15; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v17; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v18; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v19; // [rsp+58h] [rbp-28h] BYREF
  struct ILocationDescription *v20; // [rsp+60h] [rbp-20h] BYREF
  struct IShellItem *v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF

  IUnknown_GetParentWindow(*((struct IUnknown **)this - 1), (HWND *)this + 12);
  v3 = CExecuteCommandBase::_SelectionCount((CExecuteOpenSearchDescription *)((char *)this - 16));
  SelectedItem = -2147467259;
  v5 = 0;
  if ( !v3 )
    goto LABEL_34;
  do
  {
    v21 = 0LL;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(
                     (CExecuteOpenSearchDescription *)((char *)this - 16),
                     v5,
                     v2,
                     (void **)&v21);
    if ( SelectedItem >= 0 )
    {
      v20 = 0LL;
      SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(v6, v21, v7, (void **)&v20);
      if ( SelectedItem >= 0 )
      {
        v22 = 0LL;
        SelectedItem = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)v20 + 192LL))(
                         v20,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         &v22);
        if ( SelectedItem >= 0 )
        {
          pv = 0LL;
          String = INamedPropertyStore_GetString(v22, (__int64)L"OpenSearchShortName", (PWSTR *)&pv);
          v9 = pv;
          SelectedItem = String;
          if ( String < 0 || !*(_WORD *)pv )
          {
            pv = 0LL;
            CoTaskMemFree(v9);
            v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v21->lpVtbl->GetDisplayName)(
                    v21,
                    2147684353LL,
                    &pv);
            v9 = pv;
            SelectedItem = v10;
          }
          if ( SelectedItem >= 0 )
          {
            LODWORD(v15) = 0;
            v17 = 0LL;
            SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
                             (CExecuteOpenSearchDescription *)v9,
                             v20,
                             (const unsigned __int16 *)v9,
                             (int *)&v15,
                             &v17);
            if ( SelectedItem >= 0 )
            {
              v19 = 0LL;
              if ( !(_DWORD)v15 )
              {
                SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(
                                 (CExecuteOpenSearchDescription *)((char *)this - 16),
                                 v17,
                                 &v19);
                WinSqmIncrementDWORD(0LL, 5061LL, 1LL);
              }
              if ( SelectedItem >= 0 && !v5 )
              {
                v11 = (struct IUnknown *)*((_QWORD *)this - 1);
                v18 = 0LL;
                if ( (int)IUnknown_QueryShellBrowser(v11, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, (void **)&v18) < 0 )
                  goto LABEL_18;
                if ( v19 )
                  IUnknown_SetNavPaneSelection(v18, v19);
                SelectedItem = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem *, __int64))v18->lpVtbl[1].QueryInterface)(
                                 v18,
                                 v17,
                                 1LL);
                if ( SelectedItem < 0 )
                {
LABEL_18:
                  v15 = 0LL;
                  SelectedItem = SHOpenOrGetWebBrowserAppForItem(v12, (IUnknown *)v17, &v15);
                  if ( SelectedItem >= 0 )
                  {
                    if ( ((int (__fastcall *)(struct IUnknown *, HWND *))v15->lpVtbl[12].AddRef)(v15, &hWnd) >= 0 )
                      SetForegroundWindow(hWnd);
                    if ( v19 )
                      IUnknown_SetNavPaneSelection(v15, v19);
                  }
                  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
            v9 = pv;
          }
          pv = 0LL;
          CoTaskMemFree(v9);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v21);
    ++v5;
  }
  while ( v5 < v3 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
  {
LABEL_34:
    CExecuteOpenSearchDescription::_ShowErrorDialog((CExecuteOpenSearchDescription *)((char *)this - 16), SelectedItem);
    return 1;
  }
  return (unsigned int)SelectedItem;
}
