/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x1802509B4
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1802520A8 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1802520A8.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18005E6BC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 a1,
        int *a2,
        char *a3,
        char *a4)
{
  const WCHAR *v8; // rcx
  char *FileW; // rdi
  int *v10; // rbx
  const char *v11; // r9
  unsigned int LastError; // esi
  int v13; // eax
  _BYTE *v14; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-69h] BYREF
  LPVOID lpOutBuffer[3]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v19[32]; // [rsp+80h] [rbp-29h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  lpOutBuffer[1] = (LPVOID)-2LL;
  *a2 = 0;
  std::wstring::assign(a3, &pwsz, 0LL);
  std::wstring::assign(a4, &pwsz, 0LL);
  std::wstring::wstring((__int64)lpFileName, *(const void **)a1, *(_QWORD *)(a1 + 8));
  v8 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v8 = lpFileName[0];
  FileW = (char *)CreateFileW(v8, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  lpOutBuffer[2] = FileW;
  std::make_unique<unsigned char [0],0>(lpOutBuffer, 0x4000uLL);
  BytesReturned = 0;
  v10 = (int *)lpOutBuffer[0];
  if ( !DeviceIoControl(FileW, 0x900A8u, 0LL, 0, lpOutBuffer[0], 0x4000u, &BytesReturned, 0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x6A7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v11);
    goto LABEL_12;
  }
  v13 = *v10;
  *a2 = *v10;
  if ( v13 < 0 )
  {
    if ( v13 == -1610612724 )
    {
      std::wstring::wstring(
        (__int64)v19,
        (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 20,
        (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
      std::wstring::operator=(a3, (__int64)v19);
      std::wstring::wstring(
        (__int64)v18,
        (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 20,
        (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
      std::wstring::operator=(a4, (__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v18);
      v14 = v19;
LABEL_10:
      std::wstring::_Tidy_deallocate((__int64)v14);
      goto LABEL_11;
    }
    if ( v13 == -1610612733 )
    {
      std::wstring::wstring(
        (__int64)v18,
        (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 4) >> 1) + 16,
        (unsigned __int64)*((unsigned __int16 *)v10 + 5) >> 1);
      std::wstring::operator=(a3, (__int64)v18);
      std::wstring::wstring(
        (__int64)v19,
        (char *)v10 + 2 * ((unsigned __int64)*((unsigned __int16 *)v10 + 6) >> 1) + 16,
        (unsigned __int64)*((unsigned __int16 *)v10 + 7) >> 1);
      std::wstring::operator=(a4, (__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v19);
      v14 = v18;
      goto LABEL_10;
    }
  }
LABEL_11:
  LastError = 0;
LABEL_12:
  if ( v10 )
    operator delete(v10);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return LastError;
}
