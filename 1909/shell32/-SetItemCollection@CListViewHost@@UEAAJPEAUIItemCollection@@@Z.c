/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18003B590 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180054210 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006235C (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180066CB8 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180066D34 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18006AE98 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18006BA3C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800739DC (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x180076F3C (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     WrapSinkAndAdviseCollection @ 0x180076F74 (WrapSinkAndAdviseCollection.c)
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800798A4 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18047AFD8 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047B3DC (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047B520 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  struct IItemCollection **v6; // rdi
  int v7; // eax
  __int64 v8; // rax
  bool v9; // dl
  int v10; // eax
  bool v11; // r12
  int v12; // ebx
  __int64 v13; // rcx
  struct IItemCollection *v15; // rcx
  int v16; // eax
  int v17; // eax
  struct IItemCollection *v18; // rax
  int v19; // eax
  CLegacyViewState *v20; // rcx
  struct CListViewHost *v21; // rdx
  const struct DiagnosticsInfo *v22; // [rsp+20h] [rbp-59h]
  __int16 v23; // [rsp+30h] [rbp-49h] BYREF
  __int64 v24; // [rsp+38h] [rbp-41h]
  int v25[2]; // [rsp+40h] [rbp-39h] BYREF
  int v26; // [rsp+4Ch] [rbp-2Dh]
  unsigned int v27[2]; // [rsp+50h] [rbp-29h] BYREF
  const char *v28; // [rsp+58h] [rbp-21h]
  const char *v29; // [rsp+60h] [rbp-19h]
  __int16 v30; // [rsp+68h] [rbp-11h]
  bool v31; // [rsp+70h] [rbp-9h] BYREF
  struct IPropertyBag *v32; // [rsp+78h] [rbp-1h] BYREF
  int v33; // [rsp+80h] [rbp+7h] BYREF
  __int64 v34; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v33);
  if ( v4 < 0 || *((_DWORD *)this + 202) == v33 && (unsigned int)SHIsSameObject(*((struct IUnknown **)this + 102), a2) )
    return (unsigned int)v4;
  v5 = *((_QWORD *)this + 99);
  *((_DWORD *)this + 200) = 0;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
  v6 = (struct IItemCollection **)((char *)this - 72);
  CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
  CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
  CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
  IUnknown_Set((IUnknown **)this + 102, a2);
  *((_DWORD *)this + 202) = v33;
  v7 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17D0,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v7,
      (int)v22);
  v8 = *((_QWORD *)this + 97);
  v23 = 1;
  v24 = 0LL;
  *(_DWORD *)(v8 + 60) = 0;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v23,
    (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
    1);
  if ( (*((_BYTE *)this + 912) & 0x20) != 0 )
  {
    *(_QWORD *)v27 = retaddr;
    v29 = "SetCollection";
    v30 = 6113;
    v31 = 0;
    v28 = "shell\\shell32\\listviewhost.cpp";
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v25, v9);
    v10 = IconLayoutEngine::SetCollection((IconLayoutEngine *)(v6 + 27), v6[111], &v31);
    v11 = v31;
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17E3,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v10);
LABEL_8:
      if ( v12 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v12,
          (int)v25,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v27,
          v22);
      if ( *(_QWORD *)v25 )
        *(_DWORD *)(*(_QWORD *)v25 + 16LL) = v26;
      if ( !v11 || v12 < 0 )
      {
        v20 = (CListViewHost *)((char *)this + 120);
        v21 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v20, v21);
        else
          CLegacyViewState::_SyncPositions(v20, v21);
      }
      v4 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 808);
      goto LABEL_15;
    }
    if ( !v31 )
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v32);
      v15 = v6[56];
      v32 = 0LL;
      if ( !v15 )
      {
        v12 = -2147019873;
LABEL_29:
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v32);
        goto LABEL_8;
      }
      v16 = (**(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, struct IPropertyBag **))v15)(
              v15,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              &v32);
      v12 = v16;
      if ( v16 >= 0 )
        v12 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x57,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)v16);
      if ( v12 < 0 )
        goto LABEL_29;
      v17 = CLegacyViewState::LoadFromPropertyBag(
              (CLegacyViewState *)(v6 + 24),
              (CListViewHost *)((char *)this - 72),
              v32);
      v12 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17F0,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v32);
        goto LABEL_8;
      }
      v18 = v6[24];
      if ( v18 )
        v19 = *(_DWORD *)v18;
      else
        v19 = 0;
      if ( !v19 )
        (*(void (__fastcall **)(struct IItemCollection *, __int64, _QWORD, _QWORD))(*(_QWORD *)v6[108] + 648LL))(
          v6[108],
          0x1000000LL,
          0LL,
          0LL);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v32);
    }
    v12 = 0;
    goto LABEL_8;
  }
LABEL_15:
  if ( v4 < 0
    || (v4 = WrapSinkAndAdviseCollection(
               (__int64)a2,
               ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
               *((_QWORD *)this + 93),
               (_DWORD *)this + 206),
        v4 < 0)
    || (v4 = CListViewHost::_PrimeCollection((struct IItemCollection **)this - 9), v4 < 0) )
  {
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
  }
  else
  {
    v13 = *((_QWORD *)this + 104);
    v34 = 0LL;
    if ( v13
      && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 112LL))(
           v13,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v34) < 0 )
    {
      CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
  }
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v23);
  return (unsigned int)v4;
}
