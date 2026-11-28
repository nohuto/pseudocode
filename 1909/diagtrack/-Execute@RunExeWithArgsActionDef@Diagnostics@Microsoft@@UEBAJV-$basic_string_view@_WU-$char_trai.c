/*
 * XREFs of ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024CD40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18024D440 (-IsParsedActionPermitted@RunExeWithArgsActionDef@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180283834 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::Execute(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  const WCHAR *v11; // rcx
  char v12; // di
  bool IsParsedActionPermitted; // al
  int v14; // ebx
  __int64 v15; // rdx
  volatile signed __int32 *v17; // rdi
  __int16 v18; // r12
  _QWORD *v19; // rax
  __int64 v20; // rax
  _BYTE v21[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v28; // [rsp+A8h] [rbp-58h]
  __int128 v29; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v32[32]; // [rsp+E0h] [rbp-20h] BYREF
  LPCWSTR pszPath[4]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v25 = -2LL;
  v8 = (_QWORD *)((char *)this + 104);
  v9 = v8;
  if ( v8[3] >= 8uLL )
    v9 = (_QWORD *)*v8;
  v10 = v8[2];
  *(_QWORD *)&v22 = v9;
  *((_QWORD *)&v22 + 1) = v10;
  v26 = v22;
  std::wstring::wstring((__int64)pszPath, (const void **)&v26);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
  v11 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (LPCWSTR)8 )
    v11 = pszPath[0];
  if ( PathFileExistsW(v11) )
  {
    std::wstring::_Tidy_deallocate((__int64)pszPath);
    v12 = 1;
  }
  else
  {
    std::wstring::~wstring((__int64)pszPath);
    v12 = 0;
  }
  IsParsedActionPermitted = Microsoft::Diagnostics::RunExeWithArgsActionDef::IsParsedActionPermitted(this);
  if ( !v12 )
  {
    v14 = -2017128396;
    v15 = 154LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  if ( !IsParsedActionPermitted )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
      (const char *)0x87C5101ELL);
    return 2277838878LL;
  }
  v17 = *(volatile signed __int32 **)(a4 + 64);
  if ( v17 )
  {
    _InterlockedAdd(v17 + 2, 1u);
    v17 = *(volatile signed __int32 **)(a4 + 64);
  }
  v27 = *(_QWORD *)(a4 + 56);
  v28 = v17;
  v18 = *(_WORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v27 + 80LL))(v27, v21);
  if ( v17 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v17);
  if ( v18 != 1 )
  {
    *(_QWORD *)&v22 = L"%windir%\\system32\\dsregcmd.exe";
    *((_QWORD *)&v22 + 1) = 30LL;
    v29 = v22;
    v19 = v8;
    if ( v8[3] >= 8uLL )
      v19 = (_QWORD *)*v8;
    *(_QWORD *)&v24 = v19;
    *((_QWORD *)&v24 + 1) = v8[2];
    v30 = v24;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v30, (__int64)&v29) )
      return 2277838878LL;
  }
  v23 = 0LL;
  v20 = std::wstring::wstring((__int64)v32);
  v31 = *a2;
  v14 = Microsoft::Diagnostics::RunExeHelperDef::RunExecutable(this, &v31, a4, a3, v20);
  if ( v14 < 0 )
  {
    v15 = 172LL;
    goto LABEL_10;
  }
  *(_QWORD *)(a3 + 24) = v23;
  return 0LL;
}
