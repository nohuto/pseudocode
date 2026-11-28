/*
 * XREFs of ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180250C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A8D4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18021B010 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *Src)
{
  __int64 result; // rax
  __m128i v6; // xmm1
  unsigned __int64 v7; // r8
  int appended; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  const WCHAR *v11; // rcx
  char *FileW; // rbx
  int v13; // eax
  unsigned __int64 v14; // r14
  int Qword; // eax
  unsigned int v16; // esi
  __int64 v17; // rcx
  int v18; // eax
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int updated; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // r8
  const char *v32; // r9
  LPCWSTR *v33; // rax
  __int64 v34; // rdx
  const GUID *v35; // r8
  const GUID *v36; // r9
  __int64 v37; // rdx
  const GUID *v38; // r8
  const GUID *v39; // r9
  unsigned int v40; // edi
  unsigned int v41[4]; // [rsp+40h] [rbp-158h] BYREF
  HANDLE TokenHandle[2]; // [rsp+50h] [rbp-148h] BYREF
  __int64 v43; // [rsp+60h] [rbp-138h] BYREF
  __int64 v44; // [rsp+68h] [rbp-130h] BYREF
  int v45[4]; // [rsp+70h] [rbp-128h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+80h] [rbp-118h] BYREF
  int v47[4]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-F8h]
  char *v49; // [rsp+A8h] [rbp-F0h]
  void *v50; // [rsp+B0h] [rbp-E8h]
  __m128i v51; // [rsp+C0h] [rbp-D8h] BYREF
  int InputBuffer[10]; // [rsp+D0h] [rbp-C8h] BYREF
  char *v53; // [rsp+F8h] [rbp-A0h]
  __int64 v54; // [rsp+100h] [rbp-98h]
  unsigned int v55; // [rsp+108h] [rbp-90h]
  LPCWSTR lpFileName[2]; // [rsp+110h] [rbp-88h] BYREF
  __m128i si128; // [rsp+120h] [rbp-78h]
  _BYTE v58[32]; // [rsp+130h] [rbp-68h] BYREF
  char **v59; // [rsp+150h] [rbp-48h]
  __int64 v60; // [rsp+158h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v48 = -2LL;
  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  v6 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  v7 = _mm_srli_si128(v6, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpFileName, (const void *)v6.m128i_i64[0], v7);
    *(_OWORD *)TokenHandle = *(_OWORD *)&Microsoft::Diagnostics::GetKernelDumpActionDef::k_kernelDumpFileName;
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, (__m128i *)TokenHandle);
    v9 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v9;
    }
    v11 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v11 = lpFileName[0];
    FileW = (char *)CreateFileW(v11, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
    v49 = FileW;
    InputBuffer[0] = 1;
    v55 = v55 & 0xFFFFFFF3 | 8;
    v53 = FileW;
    v54 = 0LL;
    v41[0] = -1073741595;
    v50 = &Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex;
    v13 = _Mtx_lock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    if ( v13 )
      std::_Throw_C_error(v13);
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v14 = (unsigned __int64)SystemTimeAsFileTime[0];
    v51 = *(__m128i *)&off_180272170;
    *(_OWORD *)v47 = *(_OWORD *)&off_18026F900;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v47, &v51, &v43);
    v16 = Qword;
    if ( Qword == -2147024894 )
    {
      v17 = 0LL;
      v43 = 0LL;
    }
    else
    {
      if ( Qword < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)Qword);
        v18 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
        if ( v18 )
          std::_Throw_C_error(v18);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
        goto LABEL_51;
      }
      v17 = v43;
    }
    v44 = v14 - v17;
    if ( v14 - v17 > v14 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(
        Src,
        (__int64)L"Time interval check produced an underflow, likely due to a system time change. ");
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Filetime interval: ");
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v44);
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"\r\n");
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v59 = (char **)&v44;
        v60 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BCA82, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v58);
      }
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_180272170;
      *(_OWORD *)v45 = *(_OWORD *)&off_18026F900;
      v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(
              HKEY_LOCAL_MACHINE,
              (__int64)v45,
              (__m128i *)SystemTimeAsFileTime,
              v14,
              0);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x64,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v21);
        v23 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
        if ( v23 )
          std::_Throw_C_error(v23);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v22;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)0x87C51041LL);
      v24 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v24 )
        std::_Throw_C_error(v24);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      goto LABEL_33;
    }
    if ( v14 - v17 <= 0xC92A69C000LL )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)0x87C51041LL);
      v25 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v25 )
        std::_Throw_C_error(v25);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
LABEL_33:
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return 2277838913LL;
    }
    TokenHandle[0] = 0LL;
    LOBYTE(TokenHandle[1]) = 0;
    updated = Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(TokenHandle);
    v16 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)updated);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(TokenHandle);
      v27 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v27 )
        std::_Throw_C_error(v27);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
LABEL_51:
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      return v16;
    }
    v41[0] = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    *(_OWORD *)v45 = *(_OWORD *)&off_180272170;
    *(_OWORD *)v47 = *(_OWORD *)&off_18026F900;
    v28 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v47, (__m128i *)v45, v14, 0);
    v16 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(TokenHandle);
      v29 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
      if ( v29 )
        std::_Throw_C_error(v29);
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
      goto LABEL_51;
    }
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(TokenHandle);
    v30 = _Mtx_unlock((_Mtx_t)&Microsoft::Diagnostics::GetKernelDumpActionDef::m_kernelDumpMutex);
    if ( v30 )
      std::_Throw_C_error(v30);
    if ( (v41[0] & 0x80000000) != 0 )
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Kernel dump failed with NTSTATUS code: ");
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v41[0]);
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"\r\n");
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v59 = (char **)v41;
        v60 = v37;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BCA4A, v38, v39, 3u, (EVENT_DATA_DESCRIPTOR *)v58);
      }
      if ( (v41[0] & 0x80000000) != 0 )
      {
        v40 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x9A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
                (const char *)v41[0]);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(FileW);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        return v40;
      }
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Kernel dump succeeded with NTSTATUS code: ");
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, v41[0]);
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"\r\n");
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"Kernel dump saved to file: ");
      v33 = lpFileName;
      if ( si128.m128i_i64[1] >= 8uLL )
        v33 = (LPCWSTR *)lpFileName[0];
      TokenHandle[0] = v33;
      TokenHandle[1] = (HANDLE)si128.m128i_i64[0];
      *(_OWORD *)v45 = *(_OWORD *)TokenHandle;
      Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v45, v31, v32);
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"\r\n");
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
      {
        v59 = (char **)v41;
        v60 = v34;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BCA0F, v35, v36, 3u, (EVENT_DATA_DESCRIPTOR *)v58);
      }
      if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileW);
    }
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
                           v10);
  }
  return result;
}
