/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18003B878
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18003BAF4 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180034970 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18003AFF0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18003BA64 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHParseDisplayName @ 0x18005B7B0 (SHParseDisplayName.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator() @ 0x1801BC81C (_lambda_a6f654c57d83ec7ff0312048a633fb0a_--operator().c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BD560 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801BF5F0 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x180206E1C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  struct IExecuteCommandVtbl *lpVtbl; // rax
  __int64 v5; // rdx
  int v7; // ebx
  __int64 v8; // rcx
  const WCHAR *v9; // r15
  const WCHAR *v10; // rax
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rax
  IUnknown *v14; // rcx
  void *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // esi
  void *v19; // rcx
  void *v20; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rbx
  int v25; // edx
  int v26; // ecx
  const WCHAR *v27; // rax
  bool v28; // bl
  void *v29; // rcx
  LPVOID v30; // rax
  int v31; // eax
  int v32; // eax
  void *v33; // rdx
  __int64 v34; // rdx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v37; // [rsp+40h] [rbp-C0h]
  int v38[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+54h] [rbp-ACh]
  unsigned int v40[2]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v41; // [rsp+60h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-98h]
  __int16 v43; // [rsp+70h] [rbp-90h]
  _QWORD v44[6]; // [rsp+78h] [rbp-88h] BYREF
  void *v45; // [rsp+A8h] [rbp-58h] BYREF
  struct IAssociationArray *v46; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItemArray *v49; // [rsp+C8h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER v51; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp-20h] BYREF
  void *v53; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-8h]
  __int64 v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h] BYREF
  int v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  int v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  lpVtbl = (struct IExecuteCommandVtbl *)a2->lpVtbl;
  v5 = *((unsigned int *)this + 37);
  v46 = a3;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))lpVtbl->SetShowWindow)(a2, v5);
  if ( v7 < 0 )
  {
    v22 = 1721LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v7,
      (int)psfgaoOut);
    return (unsigned int)v7;
  }
  if ( *((_DWORD *)this + 51) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 19));
    if ( v7 < 0 )
    {
      v22 = 1725LL;
      goto LABEL_26;
    }
  }
  v8 = *((_QWORD *)this + 30);
  v9 = &pszStart;
  v10 = &pszStart;
  if ( v8 )
    v10 = (const WCHAR *)*((_QWORD *)this + 30);
  if ( *v10 )
  {
    v11 = &pszStart;
    if ( v8 )
      v11 = (const WCHAR *)*((_QWORD *)this + 30);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, const WCHAR *))a2->lpVtbl[2].Release)(a2, v11);
    if ( v7 < 0 )
    {
      v22 = 1730LL;
      goto LABEL_26;
    }
  }
  if ( *((_QWORD *)this + 12) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
    if ( v7 < 0 )
    {
      v22 = 1735LL;
      goto LABEL_26;
    }
  }
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(a2, *((_DWORD *)this + 46) & 0x400);
  if ( v7 < 0 )
  {
    v22 = 1738LL;
    goto LABEL_26;
  }
  v45 = (void *)*((_QWORD *)this + 10);
  v12 = &pszStart;
  v13 = (const WCHAR *)*((_QWORD *)this + 32);
  pv = 0LL;
  if ( v13 )
    v12 = v13;
  if ( *v12 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
    v23 = *((_QWORD *)this + 13);
    v24 = -1LL;
    v55 = -1LL;
    v56 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, __int64, __int64 *))(*(_QWORD *)v46 + 24LL))(
           v46,
           33619975LL,
           v23,
           &v54) < 0 )
    {
      v44[1] = this;
      v44[0] = &v46;
      v44[2] = &pv;
      v44[3] = &v45;
      v44[4] = &v51;
      v44[5] = &PerformanceCount;
      *(_QWORD *)v40 = retaddr;
      v43 = 1771;
      v41 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp";
      v42 = 0LL;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v38);
      v31 = lambda_a6f654c57d83ec7ff0312048a633fb0a_::operator()(v44);
      if ( v31 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v31,
          (int)v38,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v40,
          psfgaoOut);
      if ( *(_QWORD *)v38 )
        *(_DWORD *)(*(_QWORD *)v38 + 16LL) = v39;
    }
    else
    {
      v57 = 0LL;
      v58 = -1;
      v59 = 0LL;
      v60 = -1;
      v61 = 0LL;
      do
        ++v24;
      while ( *(_WORD *)(v54 + 2 * v24) );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v26, v25, v54, v24) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v57, 1) )
      {
        CShellExecute::CreateParsingBindCtx((__int64)this, (__int64 *)&pbc, 1);
        v27 = (const WCHAR *)*((_QWORD *)this + 32);
        ppidl = 0LL;
        v37 = 1;
        if ( v27 )
          v9 = v27;
        v28 = SHParseDisplayName(v9, pbc, &ppidl, 0, 0LL) >= 0;
        if ( v37 )
        {
          v29 = pv;
          pv = ppidl;
          if ( v29 )
            CoTaskMemFree(v29);
        }
        v30 = v45;
        if ( v28 )
          v30 = pv;
        v45 = v30;
        QueryPerformanceCounter(&v51);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v51, 0);
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v57);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
  }
  v14 = (IUnknown *)*((_QWORD *)this + 28);
  v15 = 0LL;
  ppvOut = 0LL;
  v53 = 0LL;
  if ( IUnknown_QueryService(
         v14,
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v32 = HiddenProperties_CreateIDListWithPropStore(v16, v45, ppvOut, &v53);
    v33 = v45;
    v15 = v53;
    if ( v32 >= 0 )
      v33 = v53;
    v45 = v33;
  }
  v49 = 0LL;
  v17 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v45, &v49);
  v18 = v17;
  if ( v17 < 0 )
  {
    v34 = 1811LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v17,
      (int)psfgaoOut);
    goto LABEL_19;
  }
  v17 = IUnknown_SetSelection(a2, v49);
  v18 = v17;
  if ( v17 < 0 )
  {
    v34 = 1813LL;
    goto LABEL_55;
  }
  v18 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v49);
  v19 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  CoTaskMemFree(v15);
  v20 = pv;
  pv = 0LL;
  if ( v20 )
    CoTaskMemFree(v20);
  return v18;
}
