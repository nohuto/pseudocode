/*
 * XREFs of ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800985F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800985B0 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     WrapSinkAndAdviseCollection @ 0x18009888C (WrapSinkAndAdviseCollection.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18009910C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18009AD18 (-_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18009EB7C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800A02AC (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A0AC4 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800A0B40 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800CCFD0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800CFEA8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _lambda_475671f048efd22ad428394eae8c92be_::operator() @ 0x18011EE20 (_lambda_475671f048efd22ad428394eae8c92be_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180479FFC (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x18047A140 (-_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 */

__int64 __fastcall CListViewHost::SetItemCollection(CListViewHost *this, IUnknown *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  char *v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // edi
  CLegacyViewState *v11; // rcx
  struct CListViewHost *v12; // rdx
  __int64 v13; // rcx
  const struct DiagnosticsInfo *v15[2]; // [rsp+20h] [rbp-39h] BYREF
  int v16[2]; // [rsp+30h] [rbp-29h] BYREF
  int v17; // [rsp+3Ch] [rbp-1Dh]
  _QWORD v18[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v19[2]; // [rsp+50h] [rbp-9h] BYREF
  const char *v20; // [rsp+58h] [rbp-1h]
  const char *v21; // [rsp+60h] [rbp+7h]
  __int16 v22; // [rsp+68h] [rbp+Fh]
  char v23; // [rsp+70h] [rbp+17h] BYREF
  int v24; // [rsp+74h] [rbp+1Bh] BYREF
  __int64 v25; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v24);
  if ( v4 >= 0
    && (*((_DWORD *)this + 202) != v24 || !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 102), a2)) )
  {
    v5 = *((_QWORD *)this + 99);
    *((_DWORD *)this + 200) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL, 0LL);
    v6 = (char *)this - 72;
    CListViewHost::_ClearGroupsFromListView((CListViewHost *)((char *)this - 72));
    CListViewHost::_ClearVisibleItemCache((CListViewHost *)((char *)this - 72));
    CListViewHost::_ReleaseCurrentCollection((CListViewHost *)((char *)this - 72));
    IUnknown_Set((IUnknown **)this + 102, a2);
    *((_DWORD *)this + 202) = v24;
    v7 = CListViewHost::ReloadImageServices((CListViewHost *)((char *)this - 72));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17CD,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7);
    v8 = *((_QWORD *)this + 97);
    v15[1] = 0LL;
    LOWORD(v15[0]) = 1;
    *(_DWORD *)(v8 + 60) = 0;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)v15,
      (struct IListViewHost *)(((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
      1);
    if ( (*((_BYTE *)this + 912) & 0x20) != 0 )
    {
      v23 = 0;
      v18[1] = &v23;
      *(_QWORD *)v19 = retaddr;
      v21 = "SetCollection";
      v22 = 6110;
      v18[0] = (char *)this - 72;
      v20 = "shell\\shell32\\listviewhost.cpp";
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
      v9 = lambda_475671f048efd22ad428394eae8c92be_::operator()(v18);
      v10 = v9;
      if ( v9 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v9,
          (int)v16,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v19,
          v15[0]);
      if ( *(_QWORD *)v16 )
        *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
      if ( !v23 || v10 < 0 )
      {
        v11 = (CListViewHost *)((char *)this + 120);
        v12 = (CListViewHost *)((char *)this - 72);
        if ( *((_QWORD *)this + 16) )
          CLegacyViewState::_SyncOrder(v11, v12);
        else
          CLegacyViewState::_SyncPositions(v11, v12);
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
      v25 = 0LL;
      v13 = *((_QWORD *)this + 104);
      if ( v13
        && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v13 + 112LL))(
             v13,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             &v25) < 0 )
      {
        CListViewHost::OnImageListChanged((CListViewHost *)((char *)this + 56));
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v15);
  }
  return (unsigned int)v4;
}
