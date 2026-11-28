/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x180274B08
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180275A7C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180275A7C.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B0610 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800B4330 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 a1,
        int *a2,
        void **a3,
        void **a4)
{
  const WCHAR *v8; // rcx
  HANDLE FileW; // rbx
  int *v10; // rdi
  const struct std::nothrow_t *v11; // rdx
  const char *v12; // r9
  const struct std::nothrow_t *v13; // rdx
  unsigned int LastError; // ebx
  int v15; // eax
  char **v16; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  LPVOID lpOutBuffer; // [rsp+48h] [rbp-51h] BYREF
  void *v20; // [rsp+50h] [rbp-49h] BYREF
  char *v21[4]; // [rsp+58h] [rbp-41h] BYREF
  char *v22[4]; // [rsp+78h] [rbp-21h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0;
  std::wstring::assign(a3, word_1802EBAA0);
  std::wstring::assign(a4, word_1802EBAA0);
  std::wstring::wstring((char **)lpFileName, *(void **)a1, *(_QWORD *)(a1 + 8));
  v8 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v8 = lpFileName[0];
  FileW = CreateFileW(v8, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v20 = FileW;
  std::make_unique<unsigned char [0],0>(&lpOutBuffer, 0x4000uLL);
  BytesReturned = 0;
  v10 = (int *)lpOutBuffer;
  if ( DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
  {
    v15 = *v10;
    *a2 = *v10;
    if ( v15 < 0 )
    {
      if ( v15 == -1610612724 )
      {
        std::wstring::wstring(
          v22,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
        std::wstring::operator=((__int64)a3, (__int64)v22);
        std::wstring::wstring(
          v21,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 20,
          (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
        std::wstring::operator=((__int64)a4, (__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v21);
        v16 = v22;
LABEL_11:
        std::wstring::_Tidy_deallocate((__int64)v16);
        goto LABEL_12;
      }
      if ( v15 == -1610612733 )
      {
        std::wstring::wstring(
          v21,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
        std::wstring::operator=((__int64)a3, (__int64)v21);
        std::wstring::wstring(
          v22,
          (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 16,
          (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
        std::wstring::operator=((__int64)a4, (__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v22);
        v16 = v21;
        goto LABEL_11;
      }
    }
LABEL_12:
    operator delete(v10, v11);
    LastError = 0;
    goto LABEL_13;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x6F2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v12);
  if ( v10 )
    operator delete(v10, v13);
LABEL_13:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return LastError;
}
