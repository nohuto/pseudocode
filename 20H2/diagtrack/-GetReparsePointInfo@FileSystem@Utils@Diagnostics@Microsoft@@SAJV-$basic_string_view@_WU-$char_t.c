/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x180275ED8
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180276E4C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180276E4C.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800DB19C (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 a1,
        int *a2,
        void **a3,
        void **a4)
{
  __int64 v8; // r9
  const WCHAR *v9; // rcx
  HANDLE FileW; // rbx
  int *v11; // rdi
  const struct std::nothrow_t *v12; // rdx
  const char *v13; // r9
  const struct std::nothrow_t *v14; // rdx
  unsigned int LastError; // ebx
  int v16; // eax
  __int64 v17; // r9
  char **v18; // rcx
  __int64 v19; // r9
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  LPVOID lpOutBuffer; // [rsp+48h] [rbp-51h] BYREF
  void *v23; // [rsp+50h] [rbp-49h] BYREF
  char *v24[4]; // [rsp+58h] [rbp-41h] BYREF
  char *v25[4]; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0;
  std::wstring::assign(a3, word_1802EF930);
  std::wstring::assign(a4, word_1802EF930);
  std::wstring::wstring((char **)lpFileName, *(void **)a1, *(_QWORD *)(a1 + 8), v8);
  v9 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v23 = FileW;
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x4000uLL);
  BytesReturned = 0;
  v11 = (int *)lpOutBuffer;
  if ( DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
  {
    v16 = *v11;
    *a2 = *v11;
    if ( v16 < 0 )
    {
      if ( v16 == -1610612724 )
      {
        std::wstring::wstring(
          v25,
          (char *)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 4) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v11 + 5) >> 1,
          (__int64)v13);
        std::wstring::operator=((__int64)a3, (__int64)v25);
        std::wstring::wstring(
          v24,
          (char *)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 6) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v11 + 7) >> 1,
          v17);
        std::wstring::operator=((__int64)a4, (__int64)v24);
        std::wstring::_Tidy_deallocate(v24);
        v18 = v25;
LABEL_11:
        std::wstring::_Tidy_deallocate(v18);
        goto LABEL_12;
      }
      if ( v16 == -1610612733 )
      {
        std::wstring::wstring(
          v24,
          (char *)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 4) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v11 + 5) >> 1,
          (__int64)v13);
        std::wstring::operator=((__int64)a3, (__int64)v24);
        std::wstring::wstring(
          v25,
          (char *)v11 + 2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 6) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v11 + 7) >> 1,
          v19);
        std::wstring::operator=((__int64)a4, (__int64)v25);
        std::wstring::_Tidy_deallocate(v25);
        v18 = v24;
        goto LABEL_11;
      }
    }
LABEL_12:
    operator delete(v11, v12);
    LastError = 0;
    goto LABEL_13;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x72B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v13);
  if ( v11 )
    operator delete(v11, v14);
LABEL_13:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  return LastError;
}
