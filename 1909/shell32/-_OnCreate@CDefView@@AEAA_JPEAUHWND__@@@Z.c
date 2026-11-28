/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B868C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x18004944C (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18005E7FC (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     CListViewHost_CreateInstance @ 0x180078CBC (CListViewHost_CreateInstance.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B85F4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800B9328 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _lambda_28c7b18974f4074d49972f59621c96f9_::operator() @ 0x180112D3C (_lambda_28c7b18974f4074d49972f59621c96f9_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x1801CE120 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  __int64 v3; // rcx
  bool v4; // dl
  int v5; // eax
  HRESULT Instance; // edi
  IUnknown *v7; // rcx
  __int64 v8; // r8
  IUnknown **v9; // rsi
  HRESULT v10; // eax
  int v11; // edx
  LPVOID *ppv; // [rsp+20h] [rbp-29h]
  int v14[2]; // [rsp+30h] [rbp-19h] BYREF
  int v15; // [rsp+3Ch] [rbp-Dh]
  _QWORD v16[2]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v17[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v18; // [rsp+58h] [rbp+Fh]
  const char *v19; // [rsp+60h] [rbp+17h]
  __int16 v20; // [rsp+68h] [rbp+1Fh]
  HWND v21; // [rsp+70h] [rbp+27h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 164) = 0;
  *((_QWORD *)this + 79) = a2;
  v21 = a2;
  v16[0] = this;
  *((_QWORD *)this + 81) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v16[1] = &v21;
  *(_QWORD *)v17 = retaddr;
  v18 = "shell\\shell32\\defview.cpp";
  v19 = "FileExplorer_DefViewWindowInit";
  v20 = 1394;
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v3, 0x7Du);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v4);
  v5 = lambda_28c7b18974f4074d49972f59621c96f9_::operator()(v16);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v14,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v17,
      (const struct DiagnosticsInfo *)ppv);
  if ( *(_QWORD *)v14 )
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 163) + 112LL))(
               *((_QWORD *)this + 163),
               *((_QWORD *)this + 79));
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 163) + 304LL))(
                 *((_QWORD *)this + 163),
                 ((unsigned __int64)this + 352) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (char *)this + 1312);
    if ( (CDefView::_GetViewFlags((__int64)this) & 0x1000) == 0
      && Instance >= 0
      && !(unsigned int)CDefView::_ShouldSuppressCollection(this) )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 18);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v7, &IID_IListControlProvider, &GUID_16770868_239c_445b_a01d_f26c7fbbf26c, &ppvOut) < 0 )
      {
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0
          || !(unsigned int)CDefView::_UseItemsView((struct IViewSettings **)this) )
        {
          v9 = (IUnknown **)((char *)this + 1216);
        }
        else
        {
          v9 = (IUnknown **)((char *)this + 1216);
          Instance = CoCreateInstance(
                       &CLSID_ItemsView,
                       0LL,
                       1u,
                       &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                       (LPVOID *)this + 152);
          if ( Instance >= 0 )
          {
            *((_DWORD *)this + 200) |= 0x20000000u;
LABEL_18:
            v11 = *((_DWORD *)this + 306);
            if ( v11 )
              CDefView::SetTileWidth((CDefView *)((char *)this + 240), v11);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v9, (IUnknown *)this);
              Instance = ((__int64 (__fastcall *)(IUnknown *, HWND, unsigned __int64, _QWORD))(*v9)->lpVtbl[1].QueryInterface)(
                           *v9,
                           v21,
                           ((unsigned __int64)this + 328) & -(__int64)(this != 0LL),
                           *((_QWORD *)this + 163));
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v9, (HWND *)this + 80);
                CDefView::_UpdateColors(this);
              }
            }
            if ( ppvOut )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            return (__int64)Instance >> 31;
          }
        }
        v10 = CListViewHost_CreateInstance(
                *((struct IShellFolder2 **)this + 67),
                *((struct _ITEMIDLIST_ABSOLUTE **)this + 90),
                v8,
                (void **)v9);
      }
      else
      {
        v9 = (IUnknown **)((char *)this + 1216);
        v10 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                (char *)this + 1216);
      }
      Instance = v10;
      goto LABEL_18;
    }
  }
  return (__int64)Instance >> 31;
}
