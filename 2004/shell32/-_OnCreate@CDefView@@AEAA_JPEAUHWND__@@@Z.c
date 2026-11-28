/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180034DDC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x180035408 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800359A8 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180036D70 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     CListViewHost_CreateInstance @ 0x1800962F0 (CListViewHost_CreateInstance.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800B19E0 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_a172ac147581614c2221fc3551f7b417_::operator() @ 0x18011DA04 (_lambda_a172ac147581614c2221fc3551f7b417_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x1801F0A20 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  HRESULT Instance; // edi
  IUnknown **v7; // rsi
  HRESULT v8; // eax
  int v9; // edx
  LPVOID *ppv; // [rsp+20h] [rbp-29h]
  int v12[2]; // [rsp+30h] [rbp-19h] BYREF
  int v13; // [rsp+3Ch] [rbp-Dh]
  _QWORD v14[2]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v15[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v16; // [rsp+58h] [rbp+Fh]
  const char *v17; // [rsp+60h] [rbp+17h]
  __int16 v18; // [rsp+68h] [rbp+1Fh]
  HWND v19; // [rsp+70h] [rbp+27h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v19 = a2;
  *((_QWORD *)this + 79) = a2;
  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 164) = 0;
  *((_QWORD *)this + 81) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v14[0] = this;
  v14[1] = &v19;
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\shell32\\defview.cpp";
  v17 = "FileExplorer_DefViewWindowInit";
  v18 = 1394;
  LOBYTE(v3) = 125;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    v4,
    v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
  v5 = lambda_a172ac147581614c2221fc3551f7b417_::operator()(v14);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v12,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v15,
      (const struct DiagnosticsInfo *)ppv);
  if ( *(_QWORD *)v12 )
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 163) + 112LL))(
               *((_QWORD *)this + 163),
               *((_QWORD *)this + 79));
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 163) + 304LL))(
                 *((_QWORD *)this + 163),
                 ((unsigned __int64)this + 352) & -(__int64)(this != 0LL),
                 (char *)this + 1312);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this)
      && Instance >= 0
      && !(unsigned int)CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 18),
             &IID_IListControlProvider,
             &GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) < 0 )
      {
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || !(unsigned int)CDefView::_UseItemsView(this) )
        {
          v7 = (IUnknown **)((char *)this + 1216);
        }
        else
        {
          v7 = (IUnknown **)((char *)this + 1216);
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
            v9 = *((_DWORD *)this + 306);
            if ( v9 )
              CDefView::SetTileWidth((CDefView *)((char *)this + 240), v9);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v7, (IUnknown *)this);
              Instance = ((__int64 (__fastcall *)(IUnknown *, HWND, unsigned __int64, _QWORD))(*v7)->lpVtbl[1].QueryInterface)(
                           *v7,
                           v19,
                           ((unsigned __int64)this + 328) & -(__int64)(this != 0LL),
                           *((_QWORD *)this + 163));
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v7, (HWND *)this + 80);
                CDefView::_UpdateColors(this);
              }
            }
            if ( ppvOut )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            return (__int64)Instance >> 31;
          }
        }
        v8 = CListViewHost_CreateInstance(
               *((struct IShellFolder2 **)this + 67),
               *((struct _ITEMIDLIST_ABSOLUTE **)this + 90));
      }
      else
      {
        v7 = (IUnknown **)((char *)this + 1216);
        v8 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 1216);
      }
      Instance = v8;
      goto LABEL_18;
    }
  }
  return (__int64)Instance >> 31;
}
