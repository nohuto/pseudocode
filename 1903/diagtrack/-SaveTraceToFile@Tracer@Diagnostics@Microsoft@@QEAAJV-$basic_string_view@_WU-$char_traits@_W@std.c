/*
 * XREFs of ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4
 * Callers:
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18019E880 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A3070 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A72E0 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A9010 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18003D088 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180050574 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180098EE8 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801412F0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180194860 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180198940 (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$.c)
 *     ?_Tidy@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x180198CF4 (-_Tidy@-$vector@V-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180198ECC (--4-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 *     ??_GTraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180199174 (--_GTraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x18019A0F4 (-GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UITraceMergeProperties.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18019AC34 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18019CB14 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18019CC10 (-rfind@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::Tracer::SaveTraceToFile(
        Microsoft::Diagnostics::Tracer *this,
        _WORD **a2,
        char a3,
        __int64 a4)
{
  char v4; // r12
  int CurrentTraceProfileCollection; // eax
  unsigned int v9; // r14d
  const char *v10; // r9
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v11; // rbx
  __int64 result; // rax
  unsigned __int64 v13; // r9
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r9
  void **v18; // rax
  void *v19; // rbx
  int v20; // eax
  unsigned int v21; // r14d
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v22; // rbx
  const char *v23; // r9
  BSTR v24; // r14
  int v25; // eax
  unsigned int v26; // r15d
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v27; // rbx
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v28; // rbx
  int v29; // eax
  unsigned int v30; // r12d
  HANDLE *v31; // rbx
  HANDLE *v32; // r15
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v33; // rbx
  __int128 *v34; // rdx
  int v35; // eax
  unsigned int v36; // r12d
  HANDLE *v37; // rbx
  HANDLE *v38; // r15
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v39; // rbx
  __int64 v40; // rbx
  unsigned __int64 v41; // r9
  int v42; // eax
  unsigned int v43; // esi
  HANDLE *v44; // rbx
  HANDLE *v45; // r15
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v46; // rcx
  LPCGUID v47; // r8
  LPCGUID v48; // r9
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v49; // rcx
  Microsoft::Diagnostics::TraceMergeTextClientHandler *v50; // [rsp+40h] [rbp-6A8h] BYREF
  char v51[8]; // [rsp+48h] [rbp-6A0h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-698h] BYREF
  __int128 v53; // [rsp+60h] [rbp-688h] BYREF
  __int64 v54; // [rsp+70h] [rbp-678h] BYREF
  Microsoft::Diagnostics::Tracer *v55; // [rsp+78h] [rbp-670h] BYREF
  _OWORD v56[2]; // [rsp+80h] [rbp-668h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-648h] BYREF
  void *v58; // [rsp+B0h] [rbp-638h] BYREF
  __int128 v59; // [rsp+C0h] [rbp-628h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-618h]
  __int128 v61; // [rsp+D8h] [rbp-610h]
  char v62; // [rsp+E8h] [rbp-600h]
  void *Src[4]; // [rsp+F0h] [rbp-5F8h] BYREF
  __int128 v64[3]; // [rsp+110h] [rbp-5D8h] BYREF
  __int128 *v65; // [rsp+148h] [rbp-5A0h]
  _BYTE v66[1280]; // [rsp+150h] [rbp-598h] BYREF
  char v67; // [rsp+650h] [rbp-98h]
  _BYTE pData[32]; // [rsp+660h] [rbp-88h] BYREF
  _BYTE v69[16]; // [rsp+680h] [rbp-68h] BYREF
  _DWORD *v70; // [rsp+690h] [rbp-58h]
  __int64 v71; // [rsp+698h] [rbp-50h]
  __int64 v72; // [rsp+6A0h] [rbp-48h]
  _DWORD v73[2]; // [rsp+6A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6E8h] [rbp+0h]

  v60 = -2LL;
  try
  {
    v4 = a4;
    v50 = 0LL;
    *(_QWORD *)&v53 = &v50;
    *((_QWORD *)&v53 + 1) = this;
    v61 = v53;
    v62 = 1;
    *(_QWORD *)&v53 = L"ErrorCode";
    *((_QWORD *)&v53 + 1) = 9LL;
    v57 = v53;
    *(_QWORD *)&v53 = L"Tracer_FailedToSaveTrace_0";
    *((_QWORD *)&v53 + 1) = 26LL;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v66, &v53, (const void **)&v57, a4, 0, 0);
    v67 = 1;
    Microsoft::Diagnostics::Tracer::InitializeWpr(
      (__int64)this,
      (Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v55);
    if ( !*((_QWORD *)this + 23) )
    {
      CurrentTraceProfileCollection = Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(this, 1u);
      v9 = CurrentTraceProfileCollection;
      if ( CurrentTraceProfileCollection < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x265,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)CurrentTraceProfileCollection);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
        v11 = v50;
        if ( v50 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
          v11 = v50;
        }
        if ( v11 )
        {
          std::wstring::_Tidy_deallocate((__int64)v11 + 80);
          std::wstring::_Tidy_deallocate((__int64)v11 + 48);
          std::wstring::_Tidy_deallocate((__int64)v11 + 8);
          operator delete(v11);
        }
        return v9;
      }
    }
    Microsoft::Diagnostics::Tracer::GetTraceMergeProperties((__int64)this, &v54, 0);
    v13 = std::wstring_view::rfind(a2);
    v14 = std::wstring_view::substr(a2, (__int64 *)&v59, 0LL, v13);
    v15 = std::wstring::wstring((__int64)v64, (const void **)v14);
    if ( *(_QWORD *)(v15 + 24) >= 8uLL )
      v15 = *(_QWORD *)v15;
    CreateDirectoryW((LPCWSTR)v15, 0LL);
    std::wstring::_Tidy_deallocate((__int64)v64);
    std::wstring::wstring((char *)v64, L".NGENPDB");
    v16 = std::wstring_view::rfind(a2);
    v57 = *(_OWORD *)std::wstring_view::substr(a2, (__int64 *)&v59, 0LL, v16 + 1);
    Microsoft::Diagnostics::operator+(Src, (const void **)&v57, (unsigned __int64 *)v64);
    std::wstring::_Tidy_deallocate((__int64)v64);
    if ( a3 )
    {
      v51[0] = 1;
      v18 = (void **)std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring_view &,bool,wchar_t const (&)[1],std::wstring &,0>(
                       &v58,
                       (__int128 *)a2,
                       v51,
                       v17,
                       Src);
      std::unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator=((void **)&v50, v18);
      v19 = v58;
      if ( v58 )
      {
        std::wstring::_Tidy_deallocate((__int64)v58 + 80);
        std::wstring::_Tidy_deallocate((__int64)v19 + 48);
        std::wstring::_Tidy_deallocate((__int64)v19 + 8);
        operator delete(v19);
      }
      (*(void (__fastcall **)(_QWORD, Microsoft::Diagnostics::TraceMergeTextClientHandler *))(**((_QWORD **)this + 21)
                                                                                            + 136LL))(
        *((_QWORD *)this + 21),
        v50);
    }
    bstrString[0] = 0LL;
    v20 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)this + 21) + 144LL))(
            *((_QWORD *)this + 21),
            bstrString);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v20);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
      v22 = v50;
      if ( v50 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
        v22 = v50;
      }
      if ( v22 )
      {
        std::wstring::_Tidy_deallocate((__int64)v22 + 80);
        std::wstring::_Tidy_deallocate((__int64)v22 + 48);
        std::wstring::_Tidy_deallocate((__int64)v22 + 8);
        operator delete(v22);
      }
      return v21;
    }
    CreateDirectoryW(bstrString[0], 0LL);
    v24 = SysAllocStringLen(*a2, *((_DWORD *)a2 + 2));
    if ( !v24 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x278,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v23);
    v58 = v24;
    v25 = *((_DWORD *)this + 40);
    if ( !v25 )
    {
      v26 = wil::details::in1diag3::Return_Win32(
              retaddr,
              637LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)0x139F);
      SysFreeString(v24);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
      v27 = v50;
      if ( v50 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
        v27 = v50;
      }
      if ( v27 )
      {
        std::wstring::_Tidy_deallocate((__int64)v27 + 80);
        std::wstring::_Tidy_deallocate((__int64)v27 + 48);
        std::wstring::_Tidy_deallocate((__int64)v27 + 8);
        operator delete(v27);
      }
      return v26;
    }
    if ( v25 == 2 && !v4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x287,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x87C52009LL);
      SysFreeString(v24);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
      v28 = v50;
      if ( v50 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
        v28 = v50;
      }
      if ( v28 )
      {
        std::wstring::_Tidy_deallocate((__int64)v28 + 80);
        std::wstring::_Tidy_deallocate((__int64)v28 + 48);
        std::wstring::_Tidy_deallocate((__int64)v28 + 8);
        operator delete(v28);
      }
      return 2277842953LL;
    }
    memset(v56, 0, 24);
    if ( !v4 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, __int64))(**((_QWORD **)this + 21) + 96LL))(
              *((_QWORD *)this + 21),
              v24,
              *((_QWORD *)this + 23),
              v54);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v29);
        v31 = *(HANDLE **)&v56[0];
        if ( *(_QWORD *)&v56[0] )
        {
          v32 = (HANDLE *)*((_QWORD *)&v56[0] + 1);
          if ( *(_QWORD *)&v56[0] != *((_QWORD *)&v56[0] + 1) )
          {
            do
            {
              if ( (char *)*v31 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                CloseHandle(*v31);
              ++v31;
            }
            while ( v31 != v32 );
            v31 = *(HANDLE **)&v56[0];
          }
          std::_Deallocate<16,0>(v31, (*(_QWORD *)&v56[1] - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF8uLL);
          memset(v56, 0, 24);
        }
        SysFreeString(v24);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        std::wstring::_Tidy_deallocate((__int64)Src);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
        v33 = v50;
        if ( v50 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
          v33 = v50;
        }
        if ( v33 )
        {
          std::wstring::_Tidy_deallocate((__int64)v33 + 80);
          std::wstring::_Tidy_deallocate((__int64)v33 + 48);
          std::wstring::_Tidy_deallocate((__int64)v33 + 8);
          operator delete(v33);
        }
        return v30;
      }
      goto LABEL_75;
    }
    *(_QWORD *)&v64[0] = off_1802981F0;
    *((_QWORD *)&v64[0] + 1) = v56;
    v65 = v64;
    memset_0(pData, 0, 0x48uLL);
    *(_QWORD *)&v53 = L"*.etl";
    *((_QWORD *)&v53 + 1) = 5LL;
    v57 = v53;
    v53 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v53, &v57, (__int64)v64, (__int64)pData);
    if ( v65 )
    {
      v34 = v64;
      LOBYTE(v34) = v65 != v64;
      (*(void (__fastcall **)(__int128 *, __int128 *))(*(_QWORD *)v65 + 32LL))(v65, v34);
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, __int64))(**((_QWORD **)this + 21) + 104LL))(
            *((_QWORD *)this + 21),
            v24,
            *((_QWORD *)this + 23),
            v54);
    v36 = v35;
    if ( v35 >= 0 )
    {
LABEL_75:
      v40 = -1LL;
      v41 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*a2, (__int64)a2[1], 0xFFFFFFFFFFFFFFFFuLL, 92);
      std::wstring_view::substr(a2, (__int64 *)&v53, 0LL, v41);
      v64[0] = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      v59 = v53;
      *(BSTR *)&v57 = bstrString[0];
      do
        ++v40;
      while ( bstrString[0][v40] );
      *((_QWORD *)&v57 + 1) = v40;
      v42 = Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
              (const void **)&v57,
              (const void **)&v59,
              v64);
      v43 = v42;
      if ( v42 >= 0 )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, bstrString[0]);
          v70 = v73;
          v71 = 2LL;
          v72 = v53;
          v73[0] = 2 * DWORD2(v53);
          v73[1] = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DEF0E, v47, v48, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v67 = 0;
        std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Tidy((__int64)v56);
        SysFreeString(v24);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        std::wstring::_Tidy_deallocate((__int64)Src);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
        v49 = v50;
        if ( v50 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
          v49 = v50;
        }
        if ( v49 )
          Microsoft::Diagnostics::TraceMergeTextClientHandler::`scalar deleting destructor'(v49);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v42);
        v44 = *(HANDLE **)&v56[0];
        if ( *(_QWORD *)&v56[0] )
        {
          v45 = (HANDLE *)*((_QWORD *)&v56[0] + 1);
          if ( *(_QWORD *)&v56[0] != *((_QWORD *)&v56[0] + 1) )
          {
            do
            {
              if ( (char *)*v44 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                CloseHandle(*v44);
              ++v44;
            }
            while ( v44 != v45 );
            v44 = *(HANDLE **)&v56[0];
          }
          std::_Deallocate<16,0>(v44, (*(_QWORD *)&v56[1] - (_QWORD)v44) & 0xFFFFFFFFFFFFFFF8uLL);
          memset(v56, 0, 24);
        }
        SysFreeString(v24);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        std::wstring::_Tidy_deallocate((__int64)Src);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
        v46 = v50;
        if ( v50 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
          v46 = v50;
        }
        if ( v46 )
          Microsoft::Diagnostics::TraceMergeTextClientHandler::`scalar deleting destructor'(v46);
        return v43;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v35);
    v37 = *(HANDLE **)&v56[0];
    if ( *(_QWORD *)&v56[0] )
    {
      v38 = (HANDLE *)*((_QWORD *)&v56[0] + 1);
      if ( *(_QWORD *)&v56[0] != *((_QWORD *)&v56[0] + 1) )
      {
        do
        {
          if ( (char *)*v37 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(*v37);
          ++v37;
        }
        while ( v37 != v38 );
        v37 = *(HANDLE **)&v56[0];
      }
      std::_Deallocate<16,0>(v37, (*(_QWORD *)&v56[1] - (_QWORD)v37) & 0xFFFFFFFFFFFFFFF8uLL);
      memset(v56, 0, 24);
    }
    SysFreeString(v24);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    std::wstring::_Tidy_deallocate((__int64)Src);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v54);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v55);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v66);
    v39 = v50;
    if ( v50 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 136LL))(*((_QWORD *)this + 21), 0LL);
      v39 = v50;
    }
    if ( v39 )
    {
      std::wstring::_Tidy_deallocate((__int64)v39 + 80);
      std::wstring::_Tidy_deallocate((__int64)v39 + 48);
      std::wstring::_Tidy_deallocate((__int64)v39 + 8);
      operator delete(v39);
    }
    result = v36;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B9,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v10);
  }
  return result;
}
