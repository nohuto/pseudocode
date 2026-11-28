/*
 * XREFs of ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180048B8C
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180048A10 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18004A7D8 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18005BD0C (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18007EF6C (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     _lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator() @ 0x1801DC210 (_lambda_68ffe3b20548a539a11badc5d69d7cbf_--operator().c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801DD56C (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1801E00D0 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x180229DCC (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellExecute::_InitCommandExec(
        CShellExecute *this,
        struct IUnknown *a2,
        struct IAssociationArray *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  const WCHAR *v7; // r12
  const WCHAR *v8; // rax
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rcx
  void *v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // esi
  void *v15; // rcx
  void *v16; // rcx
  __int64 v18; // rdx
  int (__fastcall *v19)(struct IAssociationArray *, __int64, _QWORD, __int64 *); // rbx
  __int64 v20; // r15
  int v21; // edx
  int v22; // ecx
  bool v23; // bl
  void *v24; // rcx
  LPVOID v25; // rax
  int v26; // eax
  int v27; // eax
  void *v28; // rdx
  __int64 v29; // rdx
  const struct DiagnosticsInfo *psfgaoOut; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  char v32; // [rsp+40h] [rbp-C0h]
  int v33[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+54h] [rbp-ACh]
  unsigned int v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  __int16 v38; // [rsp+70h] [rbp-90h]
  _QWORD v39[6]; // [rsp+78h] [rbp-88h] BYREF
  void *v40; // [rsp+A8h] [rbp-58h] BYREF
  struct IAssociationArray *v41; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItemArray *v44; // [rsp+C8h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER v46; // [rsp+D8h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp-20h] BYREF
  void *v48; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-8h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h] BYREF
  int v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  int v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v41 = a3;
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].QueryInterface)(
         a2,
         *((unsigned int *)this + 37));
  if ( v5 < 0 )
  {
    v18 = 1733LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v5,
      (int)psfgaoOut);
    return (unsigned int)v5;
  }
  if ( *((_DWORD *)this + 51) )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].Release)(a2, *((_QWORD *)this + 19));
    if ( v5 < 0 )
    {
      v18 = 1737LL;
      goto LABEL_26;
    }
  }
  v6 = *((_QWORD *)this + 30);
  v7 = &pszStart;
  v8 = &pszStart;
  if ( v6 )
    v8 = (const WCHAR *)*((_QWORD *)this + 30);
  if ( *v8 )
  {
    v9 = &pszStart;
    if ( v6 )
      v9 = (const WCHAR *)*((_QWORD *)this + 30);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, const WCHAR *))a2->lpVtbl[2].Release)(a2, v9);
    if ( v5 < 0 )
    {
      v18 = 1742LL;
      goto LABEL_26;
    }
  }
  if ( *((_QWORD *)this + 12) )
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
    if ( v5 < 0 )
    {
      v18 = 1747LL;
      goto LABEL_26;
    }
  }
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[2].AddRef)(a2, *((_DWORD *)this + 46) & 0x400);
  if ( v5 < 0 )
  {
    v18 = 1750LL;
    goto LABEL_26;
  }
  pv = 0LL;
  v40 = (void *)*((_QWORD *)this + 10);
  v10 = &pszStart;
  if ( *((_QWORD *)this + 32) )
    v10 = (const WCHAR *)*((_QWORD *)this + 32);
  if ( *v10 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v19 = *(int (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v49);
    v20 = -1LL;
    v50 = -1LL;
    v51 = -1LL;
    if ( v19(v41, 33619975LL, *((_QWORD *)this + 13), &v49) < 0 )
    {
      v39[0] = &v41;
      v39[1] = this;
      v39[2] = &pv;
      v39[3] = &v40;
      v39[4] = &v46;
      v39[5] = &PerformanceCount;
      *(_QWORD *)v35 = retaddr;
      v36 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp";
      v37 = 0LL;
      v38 = 1783;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v33);
      v26 = lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator()(v39);
      if ( v26 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v26,
          (int)v33,
          (struct wil::ThreadErrorContext *)0x7CDCB1,
          (unsigned int)v35,
          psfgaoOut);
      if ( *(_QWORD *)v33 )
        *(_DWORD *)(*(_QWORD *)v33 + 16LL) = v34;
    }
    else
    {
      v52 = 0LL;
      v53 = -1;
      v54 = 0LL;
      v55 = -1;
      v56 = 0LL;
      do
        ++v20;
      while ( *(_WORD *)(v49 + 2 * v20) );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v22, v21, v49, v20) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v52, 1) )
      {
        CShellExecute::CreateParsingBindCtx(this, &pbc, 1LL);
        ppidl = 0LL;
        v32 = 1;
        if ( *((_QWORD *)this + 32) )
          v7 = (const WCHAR *)*((_QWORD *)this + 32);
        v23 = SHParseDisplayName(v7, pbc, &ppidl, 0, 0LL) >= 0;
        if ( v32 )
        {
          v24 = pv;
          pv = ppidl;
          if ( v24 )
            CoTaskMemFree(v24);
        }
        v25 = v40;
        if ( v23 )
          v25 = pv;
        v40 = v25;
        QueryPerformanceCounter(&v46);
        FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v46, 0);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pbc);
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v52);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v49);
  }
  v11 = 0LL;
  v48 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 28),
         (const GUID *const)&SID_ShellExecuteNamedPropertyStore,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &ppvOut) >= 0 )
  {
    v27 = HiddenProperties_CreateIDListWithPropStore(v12, v40, ppvOut, &v48);
    v28 = v40;
    v11 = v48;
    if ( v27 >= 0 )
      v28 = v48;
    v40 = v28;
  }
  v44 = 0LL;
  v13 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &v40, &v44);
  v14 = v13;
  if ( v13 < 0 )
  {
    v29 = 1823LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v13,
      (int)psfgaoOut);
    goto LABEL_19;
  }
  v13 = IUnknown_SetSelection(a2, v44);
  v14 = v13;
  if ( v13 < 0 )
  {
    v29 = 1825LL;
    goto LABEL_55;
  }
  v14 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v44);
  v15 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CoTaskMemFree(v11);
  v16 = pv;
  pv = 0LL;
  if ( v16 )
    CoTaskMemFree(v16);
  return v14;
}
