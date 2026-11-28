/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180058DDC (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004B0E4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180055030 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180056F6C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x1800594E0 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _lambda_03e53afe2926b5389d205013f38b4a4e_::operator() @ 0x1800E8B80 (_lambda_03e53afe2926b5389d205013f38b4a4e_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x180176630 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x180177B18 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801BC3E0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  struct IExecuteCommandVtbl *lpVtbl; // rax
  __int64 v5; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r15
  const WCHAR *v12; // rax
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  bool v21; // r12
  LPITEMIDLIST v22; // rbx
  LPVOID v23; // rax
  int v24; // eax
  IUnknown *v25; // rcx
  void *v26; // rbx
  __int64 v27; // rcx
  int v28; // eax
  void *v29; // rdx
  int v30; // eax
  unsigned int v31; // esi
  __int64 v32; // rdx
  void *v33; // rcx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v36; // [rsp+40h] [rbp-C0h]
  int v37[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+54h] [rbp-ACh]
  unsigned int v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int16 v42; // [rsp+70h] [rbp-90h]
  _QWORD v43[6]; // [rsp+78h] [rbp-88h] BYREF
  void *v44; // [rsp+A8h] [rbp-58h] BYREF
  struct IAssociationArray *v45; // [rsp+B0h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItemArray *v48; // [rsp+C8h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER v50; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp-20h] BYREF
  void *v52; // [rsp+E8h] [rbp-18h] BYREF
  const WCHAR *v53; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-8h]
  __int64 v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h] BYREF
  int v57; // [rsp+110h] [rbp+10h]
  __int64 v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+120h] [rbp+20h]
  char *v60; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  lpVtbl = (struct IExecuteCommandVtbl *)a2->lpVtbl;
  v5 = *((unsigned int *)this + 35);
  v45 = a3;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))lpVtbl->SetShowWindow)(a2, v5);
  if ( v7 < 0 )
  {
    v8 = 1577LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( *((_DWORD *)this + 49) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 18));
    if ( v7 < 0 )
    {
      v8 = 1581LL;
      goto LABEL_3;
    }
  }
  v10 = *((_QWORD *)this + 29);
  v11 = &pszStart;
  v12 = &pszStart;
  if ( v10 )
    v12 = (const WCHAR *)*((_QWORD *)this + 29);
  if ( *v12 )
  {
    v13 = &pszStart;
    if ( v10 )
      v13 = (const WCHAR *)*((_QWORD *)this + 29);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, const WCHAR *))a2->lpVtbl[2].Release)(a2, v13);
    if ( v7 < 0 )
    {
      v8 = 1586LL;
      goto LABEL_3;
    }
  }
  if ( *((_QWORD *)this + 11) )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
    if ( v7 < 0 )
    {
      v8 = 1591LL;
      goto LABEL_3;
    }
  }
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(a2, *((_DWORD *)this + 44) & 0x400);
  if ( v7 < 0 )
  {
    v8 = 1594LL;
    goto LABEL_3;
  }
  v44 = (void *)*((_QWORD *)this + 9);
  v14 = &pszStart;
  v15 = (const WCHAR *)*((_QWORD *)this + 31);
  pv = 0LL;
  if ( v15 )
    v14 = v15;
  if ( *v14 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    v16 = *((_QWORD *)this + 12);
    v17 = -1LL;
    v54 = -1LL;
    v55 = -1LL;
    if ( (*(int (__fastcall **)(struct IAssociationArray *, __int64, __int64, const WCHAR **))(*(_QWORD *)v45 + 24LL))(
           v45,
           33619975LL,
           v16,
           &v53) < 0 )
    {
      v43[1] = this;
      v43[0] = &v45;
      v43[2] = &pv;
      v43[3] = &v44;
      v43[4] = &v50;
      v43[5] = &PerformanceCount;
      *(_QWORD *)v39 = retaddr;
      v42 = 1627;
      v40 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp";
      v41 = 0LL;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v37, v18);
      v24 = lambda_03e53afe2926b5389d205013f38b4a4e_::operator()(v43);
      if ( v24 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v24,
          (int)v37,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v39,
          psfgaoOut);
      if ( *(_QWORD *)v37 )
        *(_DWORD *)(*(_QWORD *)v37 + 16LL) = v38;
    }
    else
    {
      v56 = 0LL;
      v57 = -1;
      v58 = 0LL;
      v59 = -1;
      v60 = 0LL;
      do
        ++v17;
      while ( v53[v17] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v19, v18, v53, v17, (__int64)psfgaoOut, &v60) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v56, 1) )
      {
        CShellExecute::CreateParsingBindCtx(this, &pbc, 1LL);
        v20 = (const WCHAR *)*((_QWORD *)this + 31);
        ppidl = 0LL;
        v36 = 1;
        if ( v20 )
          v11 = v20;
        v21 = SHParseDisplayName(v11, pbc, &ppidl, 0, 0LL) >= 0;
        if ( v36 )
        {
          v22 = ppidl;
          if ( ppidl != pv )
          {
            if ( pv )
              CoTaskMemFree(pv);
            pv = v22;
          }
        }
        v23 = v44;
        if ( v21 )
          v23 = pv;
        v44 = v23;
        QueryPerformanceCounter(&v50);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v50, 0);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v56);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
  }
  v25 = (IUnknown *)*((_QWORD *)this + 27);
  v26 = 0LL;
  ppvOut = 0LL;
  v52 = 0LL;
  if ( IUnknown_QueryService(
         v25,
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v28 = HiddenProperties_CreateIDListWithPropStore(v27, v44, ppvOut, &v52);
    v29 = v44;
    v26 = v52;
    if ( v28 >= 0 )
      v29 = v52;
    v44 = v29;
  }
  v48 = 0LL;
  v30 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v44, &v48);
  v31 = v30;
  if ( v30 >= 0 )
  {
    v30 = IUnknown_SetSelection(a2, v48);
    v31 = v30;
    if ( v30 >= 0 )
    {
      v31 = 0;
      goto LABEL_53;
    }
    v32 = 1669LL;
  }
  else
  {
    v32 = 1667LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\execute.cpp",
    (const char *)(unsigned int)v30);
LABEL_53:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v48);
  v33 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  CoTaskMemFree(v26);
  if ( pv )
    CoTaskMemFree(pv);
  return v31;
}
