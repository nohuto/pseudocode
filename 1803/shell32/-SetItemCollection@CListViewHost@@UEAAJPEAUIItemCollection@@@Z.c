/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18007FEB4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x180081EE0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081F24 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800A0A88 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_1269d424f4c09c1ab7c14c88d87699d5_::operator() @ 0x180399FB0 (_lambda_1269d424f4c09c1ab7c14c88d87699d5_--operator().c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x18039E4E0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18039F438 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1803A1FF4 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1803A55E0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1803A5860 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     WrapSinkAndAdviseCollection @ 0x1803AD9BC (WrapSinkAndAdviseCollection.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180409EF8 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18040A024 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  char *v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  bool v9; // dl
  int v10; // eax
  int v11; // edi
  CLegacyViewState *v12; // rcx
  struct CListViewHost *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int16 v17; // [rsp+20h] [rbp-39h] BYREF
  __int64 v18; // [rsp+28h] [rbp-31h]
  int v19[2]; // [rsp+30h] [rbp-29h] BYREF
  int v20; // [rsp+3Ch] [rbp-1Dh]
  bool *v21[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v22[2]; // [rsp+50h] [rbp-9h] BYREF
  const char *v23; // [rsp+58h] [rbp-1h]
  const char *v24; // [rsp+60h] [rbp+7h]
  __int16 v25; // [rsp+68h] [rbp+Fh]
  char v26; // [rsp+70h] [rbp+17h] BYREF
  int v27; // [rsp+74h] [rbp+1Bh] BYREF
  __int64 v28; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v27);
  if ( v4 >= 0
    && (*((_DWORD *)this + 202) != v27 || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 102), a2)) )
  {
    v5 = *((_QWORD *)this + 99);
    *((_DWORD *)this + 200) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
    v6 = (char *)this - 72;
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 102, a2);
    *((_DWORD *)this + 202) = v27;
    v7 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17D1,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
    v8 = *((_QWORD *)this + 97);
    v18 = 0LL;
    v17 = 1;
    *(_DWORD *)(v8 + 60) = 0;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v17,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
      1);
    if ( (*((_BYTE *)this + 912) & 0x20) != 0 )
    {
      v26 = 0;
      v21[1] = (bool *)&v26;
      *(_QWORD *)v22 = retaddr;
      v24 = "SetCollection";
      v25 = 6114;
      v21[0] = (bool *)this - 72;
      v23 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19, v9);
      v10 = lambda_1269d424f4c09c1ab7c14c88d87699d5_::operator()(v21);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v10,
          (__int64)v19,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (__int64)v22);
      if ( *(_QWORD *)v19 )
        *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
      if ( !v26 || v11 < 0 )
      {
        v12 = (CListViewHost *)((char *)this + 120);
        v13 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v12, v13);
        else
          CLegacyViewState::_SyncPositions(v12, v13);
      }
      v4 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 808);
    }
    if ( v4 < 0
      || (v4 = WrapSinkAndAdviseCollection(
                 a2,
                 ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64),
                 *((_QWORD *)this + 93),
                 (char *)this + 824),
          v4 < 0)
      || (v4 = CListViewHost::_PrimeCollection((CListViewHost *)((char *)this - 72)), v4 < 0) )
    {
      CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    }
    else
    {
      v28 = 0LL;
      v14 = *((_QWORD *)this + 104);
      if ( v14
        && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v14 + 112LL))(
             v14,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v28) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v17, v15);
  }
  return (unsigned int)v4;
}
