/*
 * XREFs of ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180296EE0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059FC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180023614 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006E4E4 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x1800E1BD8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E5038 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E5038.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011DA30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180132558 (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18015E660 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  int appended; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // r14
  _QWORD *ScenarioDef; // rax
  __int16 v12; // bx
  unsigned int Qword; // ebx
  unsigned __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // r8
  __int64 v20; // r9
  int updated; // eax
  unsigned int v22; // ebx
  NTSTATUS v23; // edi
  _QWORD *v24; // rax
  __int16 v25; // bx
  unsigned __int64 v26; // r9
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  unsigned __int64 *v31; // rcx
  __int64 v32; // r8
  const char *v33; // r9
  LPCWSTR *v34; // rax
  LPCWSTR *v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  unsigned int v40; // ebx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-108h] BYREF
  void *v42[2]; // [rsp+50h] [rbp-F8h] BYREF
  std::_Ref_count_base *v43[2]; // [rsp+60h] [rbp-E8h] BYREF
  HANDLE TokenHandle[2]; // [rsp+70h] [rbp-D8h] BYREF
  unsigned __int64 v45; // [rsp+80h] [rbp-C8h] BYREF
  _QWORD v46[3]; // [rsp+88h] [rbp-C0h] BYREF
  int InputBuffer[10]; // [rsp+A0h] [rbp-A8h] BYREF
  void *v48; // [rsp+C8h] [rbp-80h]
  __int64 v49; // [rsp+D0h] [rbp-78h]
  unsigned int v50; // [rsp+D8h] [rbp-70h]
  LPCWSTR lpFileName[2]; // [rsp+E0h] [rbp-68h] BYREF
  void *v52; // [rsp+F0h] [rbp-58h]
  unsigned __int64 v53; // [rsp+F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  std::wstring::wstring(lpFileName, a2);
  *(_OWORD *)TokenHandle = *(_OWORD *)&Microsoft::Diagnostics::GetKernelDumpActionDef::k_kernelDumpFileName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__m128i *)TokenHandle);
  v8 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)(unsigned int)appended);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return v8;
  }
  v9 = (const WCHAR *)lpFileName;
  if ( v53 >= 8 )
    v9 = lpFileName[0];
  v42[0] = CreateFileW(v9, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
  InputBuffer[0] = 1;
  v50 = v50 & 0xFFFFFFF3 | 8;
  v48 = v42[0];
  v49 = 0LL;
  v46[1] = &Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex;
  std::_Mutex_base::lock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v10 = (unsigned __int64)SystemTimeAsFileTime[0];
  v45 = 0LL;
  v46[0] = 0LL;
  ScenarioDef = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v43);
  v12 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, _FILETIME *))(*(_QWORD *)*ScenarioDef + 80LL))(
                    *ScenarioDef,
                    SystemTimeAsFileTime);
  if ( v43[1] )
    std::_Ref_count_base::_Decref(v43[1]);
  if ( v12 == 1 )
    goto LABEL_26;
  *(_OWORD *)v43 = *(_OWORD *)&off_1802DEFA0;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802DEF90;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(
            HKEY_LOCAL_MACHINE,
            (__m128i *)SystemTimeAsFileTime,
            (__m128i *)v43,
            v46);
  if ( (int)(Qword + 0x80000000) >= 0 && Qword != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)Qword);
    std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return Qword;
  }
  v14 = v10 - v46[0];
  if ( v10 - v46[0] > v10 )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(
      (unsigned __int64 *)(a3 + 152),
      L"Time interval check produced an underflow, likely due to a system time change. ");
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"Filetime interval: ");
    Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v14);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"\r\n");
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&CallbackContext,
        byte_18033209B,
        v15,
        v16,
        (__int64)SystemTimeAsFileTime);
    }
    *(_OWORD *)v43 = *(_OWORD *)&off_1802DEFA0;
    *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802DEF90;
    v17 = Microsoft::Diagnostics::Utils::Registry::SetQword(
            HKEY_LOCAL_MACHINE,
            (__m128i *)SystemTimeAsFileTime,
            (__m128i *)v43,
            v10,
            0);
    v18 = v17;
    if ( v17 >= 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)0x87C51041LL);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 2277838913LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v17);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v18;
    }
  }
  if ( v14 > 0xC92A69C000LL
    || (*(_OWORD *)v43 = *(_OWORD *)&off_1802DEF80,
        *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802DEF90,
        Microsoft::Diagnostics::Utils::Registry::GetQword(
          HKEY_LOCAL_MACHINE,
          (__m128i *)SystemTimeAsFileTime,
          (__m128i *)v43,
          &v45),
        v45 < 5) )
  {
LABEL_26:
    TokenHandle[0] = 0LL;
    LOBYTE(TokenHandle[1]) = 0;
    updated = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege((__int64 *)TokenHandle);
    v22 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)updated);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)TokenHandle);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v22;
    }
    v23 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    v24 = (_QWORD *)Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, v43);
    v25 = *(_WORD *)(*(__int64 (__fastcall **)(_QWORD, _FILETIME *))(*(_QWORD *)*v24 + 80LL))(
                      *v24,
                      SystemTimeAsFileTime);
    if ( v43[1] )
      std::_Ref_count_base::_Decref(v43[1]);
    if ( v25 == 1 )
      goto LABEL_38;
    v26 = v45;
    if ( !v45 || !v46[0] )
    {
      *(_OWORD *)v43 = *(_OWORD *)&off_1802DEFA0;
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802DEF90;
      v27 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)SystemTimeAsFileTime,
              (__m128i *)v43,
              v10,
              0);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x91,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)TokenHandle);
        std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v28;
      }
      v26 = v45;
    }
    *(_OWORD *)v43 = *(_OWORD *)&off_1802DEF80;
    *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_1802DEF90;
    v29 = Microsoft::Diagnostics::Utils::Registry::SetQword(
            HKEY_LOCAL_MACHINE,
            (__m128i *)SystemTimeAsFileTime,
            (__m128i *)v43,
            v26 + 1,
            0);
    v30 = v29;
    if ( v29 >= 0 )
    {
LABEL_38:
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)TokenHandle);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      v31 = (unsigned __int64 *)(a3 + 152);
      if ( v23 < 0 )
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(v31, L"Kernel dump failed with NTSTATUS code: ");
        Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v23);
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"\r\n");
        if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
        {
          SystemTimeAsFileTime[0].dwLowDateTime = v23;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&CallbackContext,
            byte_1803320EB,
            v38,
            v39,
            (__int64)SystemTimeAsFileTime);
        }
        if ( v23 == -1073741248 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)0x87C52307LL);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          return 2277843719LL;
        }
        else
        {
          v40 = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0xBD,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
                  (const char *)(unsigned int)v23);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
          std::wstring::_Tidy_deallocate((__int64)lpFileName);
          return v40;
        }
      }
      else
      {
        Microsoft::Diagnostics::WideStringStream::operator<<(v31, L"Kernel dump succeeded with NTSTATUS code: ");
        Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v23);
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"\r\n");
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a3 + 152),
          L"Kernel dump saved to file: ");
        v34 = lpFileName;
        if ( v53 >= 8 )
          v34 = (LPCWSTR *)lpFileName[0];
        TokenHandle[0] = v34;
        TokenHandle[1] = v52;
        *(_OWORD *)v43 = *(_OWORD *)TokenHandle;
        Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)(a3 + 152), (__m128i *)v43, v32, v33);
        Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"\r\n");
        v35 = lpFileName;
        if ( v53 >= 8 )
          v35 = (LPCWSTR *)lpFileName[0];
        TokenHandle[0] = v35;
        TokenHandle[1] = v52;
        *(_OWORD *)v43 = *(_OWORD *)TokenHandle;
        Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, (void **)v43, 4LL);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
        {
          SystemTimeAsFileTime[0].dwLowDateTime = v23;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&CallbackContext,
            byte_180332123,
            v36,
            v37,
            (__int64)SystemTimeAsFileTime);
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v29);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)TokenHandle);
      std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v30;
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(
      (unsigned __int64 *)(a3 + 152),
      L"Maximum kernel dump per 24 hours limit has reached");
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"TimeFromFirstDump: ");
    Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v14);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"KernelDumpCount: ");
    Microsoft::Diagnostics::WideStringStream::operator<<((_WORD *)(a3 + 152), v45);
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)(a3 + 152), L"\r\n");
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 4LL) )
    {
      SystemTimeAsFileTime[0] = (_FILETIME)v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&CallbackContext,
        byte_18033215E,
        v19,
        v20,
        (__int64)SystemTimeAsFileTime);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x87C51041LL);
    std::_Mutex_base::unlock((std::_Mutex_base *)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v42);
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 2277838913LL;
  }
}
