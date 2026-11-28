/*
 * XREFs of ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1801CD1A4
 * Callers:
 *     UtcApi_SnapCustomTrace @ 0x18023A600 (UtcApi_SnapCustomTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003DA70 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180053C58 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800EEAF0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801199AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801540F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18017D4F8 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A9228 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     _lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator() @ 0x1801BD294 (_lambda_2c9c3c7d85853f371bd03ff7523ef51c_--operator().c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CE560 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5578 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180213EDC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180213F4C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AW4__MIDL_IProfile_0001@@XZ @ 0x18021400C (-GetRunningWprTraceProfileType@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AW4__MIDL_IProfi.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802371E4 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        __int64 a3,
        __int64 a4)
{
  WCHAR *v6; // rcx
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  PWSTR *v10; // rax
  unsigned int v11; // ebx
  int v12; // edi
  struct _GUID *OwnerScenarioId; // rax
  WCHAR *UtcTemporaryPath; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v19; // rax
  _WORD *v20; // rbx
  __int128 *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // ebx
  __int128 *v28; // rax
  char **v29; // rax
  int v30; // edx
  int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // ebx
  __int128 *v34; // rcx
  int RpcImpersonationToken; // eax
  unsigned int v36; // ebx
  __int128 *v37; // rax
  char **v38; // rax
  char **v39; // rax
  __int64 UserContextForSid; // rbx
  int UserToken; // eax
  unsigned int v42; // ebx
  __int128 *v43; // rax
  PWSTR *v44; // rax
  __int128 *v45; // rax
  int v46; // eax
  unsigned int v47; // ebx
  __int128 *v48; // rax
  __int128 *v49; // rax
  char v50; // [rsp+40h] [rbp-368h] BYREF
  int v51; // [rsp+41h] [rbp-367h] BYREF
  void *v52[2]; // [rsp+48h] [rbp-360h] BYREF
  char v53; // [rsp+58h] [rbp-350h]
  __int16 v54; // [rsp+60h] [rbp-348h] BYREF
  char v55; // [rsp+62h] [rbp-346h]
  BOOL v56; // [rsp+63h] [rbp-345h]
  char v57; // [rsp+67h] [rbp-341h]
  void *v58; // [rsp+68h] [rbp-340h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-338h] BYREF
  __int128 v60; // [rsp+80h] [rbp-328h]
  _QWORD v61[2]; // [rsp+90h] [rbp-318h] BYREF
  unsigned int v62[2]; // [rsp+A0h] [rbp-308h] BYREF
  int v63[2]; // [rsp+A8h] [rbp-300h] BYREF
  __m128i v64; // [rsp+B0h] [rbp-2F8h]
  __m128i v65; // [rsp+C0h] [rbp-2E8h]
  __m128i v66; // [rsp+D0h] [rbp-2D8h]
  __int128 v67; // [rsp+E0h] [rbp-2C8h]
  __m128i v68; // [rsp+F0h] [rbp-2B8h]
  __m128i v69; // [rsp+100h] [rbp-2A8h]
  __m128i v70; // [rsp+110h] [rbp-298h]
  __int128 v71; // [rsp+120h] [rbp-288h]
  __m128i v72; // [rsp+130h] [rbp-278h]
  __int128 v73; // [rsp+140h] [rbp-268h]
  __int128 v74; // [rsp+150h] [rbp-258h]
  __m128i v75; // [rsp+160h] [rbp-248h]
  __m128i v76; // [rsp+170h] [rbp-238h]
  __m128i v77; // [rsp+180h] [rbp-228h] BYREF
  __int128 v78; // [rsp+190h] [rbp-218h] BYREF
  __m128i v79; // [rsp+1A0h] [rbp-208h] BYREF
  __m128i v80; // [rsp+1B0h] [rbp-1F8h] BYREF
  __int128 *v81; // [rsp+1C0h] [rbp-1E8h]
  char v82; // [rsp+1C8h] [rbp-1E0h]
  __m128i v83; // [rsp+1D0h] [rbp-1D8h] BYREF
  __m128i v84; // [rsp+1E0h] [rbp-1C8h] BYREF
  __int128 v85; // [rsp+1F0h] [rbp-1B8h] BYREF
  __m128i v86; // [rsp+200h] [rbp-1A8h] BYREF
  __m128i v87; // [rsp+210h] [rbp-198h] BYREF
  __m128i v88; // [rsp+220h] [rbp-188h] BYREF
  __int128 v89; // [rsp+230h] [rbp-178h] BYREF
  __m128i v90; // [rsp+240h] [rbp-168h] BYREF
  __int128 v91; // [rsp+250h] [rbp-158h] BYREF
  __int128 v92; // [rsp+260h] [rbp-148h] BYREF
  __m128i v93; // [rsp+270h] [rbp-138h] BYREF
  __m128i v94; // [rsp+280h] [rbp-128h] BYREF
  __int128 v95; // [rsp+290h] [rbp-118h] BYREF
  __m128i v96; // [rsp+2A0h] [rbp-108h]
  PWSTR pszPathOut[2]; // [rsp+2B0h] [rbp-F8h] BYREF
  __int64 v98; // [rsp+2C0h] [rbp-E8h]
  unsigned __int64 v99; // [rsp+2C8h] [rbp-E0h]
  char *v100[4]; // [rsp+2D0h] [rbp-D8h] BYREF
  char *v101[2]; // [rsp+2F0h] [rbp-B8h] BYREF
  __m128i v102; // [rsp+300h] [rbp-A8h]
  char *v103[4]; // [rsp+310h] [rbp-98h] BYREF
  __int128 Src; // [rsp+330h] [rbp-78h] BYREF
  __m128i si128; // [rsp+340h] [rbp-68h]
  struct _GUID v106; // [rsp+360h] [rbp-48h] BYREF
  char *v107[4]; // [rsp+370h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  if ( a2 )
  {
    std::wstring::wstring(v100, a2, a3, a4);
    if ( std::wstring::find((char *)v100, 47, 0LL) == -1 )
    {
      std::wstring::wstring(pszPathOut, (unsigned __int64)v100[2], 0);
      v6 = (WCHAR *)pszPathOut;
      if ( v99 >= 8 )
        v6 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v6, v98 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPathOut, 1);
        v7 = (const WCHAR *)pszPathOut;
        if ( v99 >= 8 )
          v7 = pszPathOut[0];
        if ( GetFileAttributesW(v7) == -1 )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
          {
            v10 = pszPathOut;
            if ( v99 >= 8 )
              v10 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v62 = v10;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (int)&CallbackContext,
              (int)&dword_180328343,
              v8,
              v9,
              (const wchar_t **)v62);
          }
          v52[1] = pszPathOut;
          v53 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A10 + 1, 0LL, 0LL) )
          {
            v12 = *((_DWORD *)&xmmword_180385A10 + 2);
            v61[0] = *((_QWORD *)*(&xmmword_180385A10 + 1) + 2);
            v61[1] = (char *)*(&xmmword_180385A10 + 1) + 272;
            OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v61,
                                &v106);
            if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1
              && *(_QWORD *)OwnerScenarioId->Data4 == *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4 )
            {
              Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
              LOBYTE(v60) = 1;
              *(_DWORD *)((char *)&v60 + 2) = 0x10000;
              WORD3(v60) = 32;
              *((_QWORD *)&v60 + 1) = 0LL;
              UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((WCHAR *)v107);
              v17 = *((_QWORD *)UtcTemporaryPath + 2);
              if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
                UtcTemporaryPath = *(WCHAR **)UtcTemporaryPath;
              v64.m128i_i64[0] = (__int64)UtcTemporaryPath;
              v64.m128i_i64[1] = v17;
              v77 = v64;
              appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                           (unsigned __int64 *)&Src,
                           &v77,
                           v15,
                           v16);
              v19 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagTrack_CustomTrace_");
              v78 = v60;
              v20 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v19, (__int64)&v78);
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_QWORD *)&SystemTimeAsFileTime);
              std::wstring::_Tidy_deallocate(v107);
              v95 = Src;
              v96 = si128;
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(Src) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v95, 1);
              v79 = *(__m128i *)&off_1802DC0A8;
              v21 = &v95;
              if ( v96.m128i_i64[1] >= 8uLL )
                v21 = (__int128 *)v95;
              v65.m128i_i64[0] = (__int64)v21;
              v65.m128i_i64[1] = v96.m128i_i64[0];
              v80 = v65;
              v22 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v80, 0, &v79);
              v23 = v22;
              if ( v22 >= 0 )
              {
                v81 = &v95;
                v82 = 1;
                v54 = 0;
                v55 = 0;
                v57 = 0;
                v56 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetRunningWprTraceProfileType(v61) == 2;
                std::wstring::wstring((__int64)v103, (__int64)&v95);
                v83 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
                v26 = Microsoft::Diagnostics::Utils::String::AppendPath(v103, &v83, v24, v25);
                v27 = v26;
                if ( v26 >= 0 )
                {
                  v29 = v103;
                  if ( v103[3] >= (char *)8 )
                    v29 = (char **)v103[0];
                  *(_QWORD *)&v67 = v29;
                  *((char **)&v67 + 1) = v103[2];
                  v85 = v67;
                  *(_QWORD *)v63 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v61);
                  LOBYTE(v30) = 0;
                  v31 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                          v12,
                          v30,
                          (unsigned int)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                          (unsigned int)&GUID_NULL,
                          (__int64)v63,
                          (__int64)&v85,
                          0LL,
                          (__int64)&v54);
                  v33 = v31;
                  if ( v31 >= 0 )
                  {
                    v52[0] = 0LL;
                    v102 = _mm_load_si128((const __m128i *)&_xmm);
                    LOWORD(v101[0]) = 0;
                    v58 = 0LL;
                    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v32, &v58, v101);
                    v36 = RpcImpersonationToken;
                    if ( RpcImpersonationToken >= 0 )
                    {
                      v38 = v101;
                      if ( v102.m128i_i64[1] >= 8uLL )
                        v38 = (char **)v101[0];
                      v70.m128i_i64[0] = (__int64)v38;
                      v70.m128i_i64[1] = v102.m128i_i64[0];
                      v88 = v70;
                      if ( !Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(
                              (__int64)*(&xmmword_180385A80 + 1),
                              &v88) )
                        goto LABEL_54;
                      v39 = v101;
                      if ( v102.m128i_i64[1] >= 8uLL )
                        v39 = (char **)v101[0];
                      *(_QWORD *)&v71 = v39;
                      *((_QWORD *)&v71 + 1) = v102.m128i_i64[0];
                      v89 = v71;
                      UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                                            *(&xmmword_180385A80 + 1),
                                            &v89);
                      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                        (__int64 *)v52,
                        0LL);
                      UserToken = UMgrQueryUserToken(UserContextForSid, v52);
                      v42 = UserToken;
                      if ( UserToken < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xCB6,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                          (const char *)(unsigned int)UserToken);
                        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
                        std::wstring::_Tidy_deallocate(v101);
                        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v52);
                        std::wstring::_Tidy_deallocate(v103);
                        v43 = &v95;
                        if ( v96.m128i_i64[1] >= 8uLL )
                          v43 = (__int128 *)v95;
                        v72.m128i_i64[0] = (__int64)v43;
                        v72.m128i_i64[1] = v96.m128i_i64[0];
                        v90 = v72;
                        Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v90);
                        std::wstring::_Tidy_deallocate((char **)&v95);
                        std::wstring::_Tidy_deallocate((char **)&Src);
                        v53 = 0;
                        lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                        std::wstring::_Tidy_deallocate((char **)pszPathOut);
                        std::wstring::_Tidy_deallocate(v100);
                        return v42;
                      }
                      else
                      {
LABEL_54:
                        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
                        std::wstring::_Tidy_deallocate(v101);
                        LOWORD(v51) = 0;
                        v50 = 0;
                        v44 = pszPathOut;
                        if ( v99 >= 8 )
                          v44 = (PWSTR *)pszPathOut[0];
                        *(_QWORD *)&v73 = v44;
                        *((_QWORD *)&v73 + 1) = v98;
                        v91 = v73;
                        v45 = &v95;
                        if ( v96.m128i_i64[1] >= 8uLL )
                          v45 = (__int128 *)v95;
                        *(_QWORD *)&v74 = v45;
                        *((_QWORD *)&v74 + 1) = v96.m128i_i64[0];
                        v92 = v74;
                        v46 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
                                (unsigned int)&v92,
                                (unsigned int)&v91,
                                (unsigned int)v52,
                                (unsigned int)&v51 + 1,
                                (__int64)&v51,
                                (__int64)&v50);
                        v47 = v46;
                        if ( v46 >= 0 )
                        {
                          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v52);
                          std::wstring::_Tidy_deallocate(v103);
                          v49 = &v95;
                          if ( v96.m128i_i64[1] >= 8uLL )
                            v49 = (__int128 *)v95;
                          v76.m128i_i64[0] = (__int64)v49;
                          v76.m128i_i64[1] = v96.m128i_i64[0];
                          v94 = v76;
                          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v94);
                          std::wstring::_Tidy_deallocate((char **)&v95);
                          std::wstring::_Tidy_deallocate((char **)&Src);
                          v53 = 0;
                          lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                          std::wstring::_Tidy_deallocate((char **)pszPathOut);
                          std::wstring::_Tidy_deallocate(v100);
                          return 0LL;
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xCC3,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                            (const char *)(unsigned int)v46);
                          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v52);
                          std::wstring::_Tidy_deallocate(v103);
                          v48 = &v95;
                          if ( v96.m128i_i64[1] >= 8uLL )
                            v48 = (__int128 *)v95;
                          v75.m128i_i64[0] = (__int64)v48;
                          v75.m128i_i64[1] = v96.m128i_i64[0];
                          v93 = v75;
                          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v93);
                          std::wstring::_Tidy_deallocate((char **)&v95);
                          std::wstring::_Tidy_deallocate((char **)&Src);
                          v53 = 0;
                          lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                          std::wstring::_Tidy_deallocate((char **)pszPathOut);
                          std::wstring::_Tidy_deallocate(v100);
                          return v47;
                        }
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xCB1,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                        (const char *)(unsigned int)RpcImpersonationToken);
                      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v58);
                      std::wstring::_Tidy_deallocate(v101);
                      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v52);
                      std::wstring::_Tidy_deallocate(v103);
                      v37 = &v95;
                      if ( v96.m128i_i64[1] >= 8uLL )
                        v37 = (__int128 *)v95;
                      v69.m128i_i64[0] = (__int64)v37;
                      v69.m128i_i64[1] = v96.m128i_i64[0];
                      v87 = v69;
                      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v87);
                      std::wstring::_Tidy_deallocate((char **)&v95);
                      std::wstring::_Tidy_deallocate((char **)&Src);
                      v53 = 0;
                      lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                      std::wstring::_Tidy_deallocate((char **)pszPathOut);
                      std::wstring::_Tidy_deallocate(v100);
                      return v36;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xCAA,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)(unsigned int)v31);
                    std::wstring::_Tidy_deallocate(v103);
                    v34 = &v95;
                    if ( v96.m128i_i64[1] >= 8uLL )
                      v34 = (__int128 *)v95;
                    v68.m128i_i64[0] = (__int64)v34;
                    v68.m128i_i64[1] = v96.m128i_i64[0];
                    v86 = v68;
                    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v86);
                    std::wstring::_Tidy_deallocate((char **)&v95);
                    std::wstring::_Tidy_deallocate((char **)&Src);
                    v53 = 0;
                    lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                    std::wstring::_Tidy_deallocate((char **)pszPathOut);
                    std::wstring::_Tidy_deallocate(v100);
                    return v33;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xCA2,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v26);
                  std::wstring::_Tidy_deallocate(v103);
                  v28 = &v95;
                  if ( v96.m128i_i64[1] >= 8uLL )
                    v28 = (__int128 *)v95;
                  v66.m128i_i64[0] = (__int64)v28;
                  v66.m128i_i64[1] = v96.m128i_i64[0];
                  v84 = v66;
                  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v84);
                  std::wstring::_Tidy_deallocate((char **)&v95);
                  std::wstring::_Tidy_deallocate((char **)&Src);
                  v53 = 0;
                  lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                  std::wstring::_Tidy_deallocate((char **)pszPathOut);
                  std::wstring::_Tidy_deallocate(v100);
                  return v27;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC96,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)v22);
                std::wstring::_Tidy_deallocate((char **)&v95);
                std::wstring::_Tidy_deallocate((char **)&Src);
                v53 = 0;
                lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
                std::wstring::_Tidy_deallocate((char **)pszPathOut);
                std::wstring::_Tidy_deallocate(v100);
                return v23;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC8A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
              std::wstring::_Tidy_deallocate((char **)pszPathOut);
              std::wstring::_Tidy_deallocate(v100);
              return 2277838861LL;
            }
          }
          else
          {
            v11 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0xC82,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            v53 = 0;
            lambda_2c9c3c7d85853f371bd03ff7523ef51c_::operator()();
            std::wstring::_Tidy_deallocate((char **)pszPathOut);
            std::wstring::_Tidy_deallocate(v100);
            return v11;
          }
        }
        else
        {
          if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_1803282F9);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC6B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::wstring::_Tidy_deallocate((char **)pszPathOut);
          std::wstring::_Tidy_deallocate(v100);
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC5C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::wstring::_Tidy_deallocate((char **)pszPathOut);
        std::wstring::_Tidy_deallocate(v100);
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC55,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate(v100);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
