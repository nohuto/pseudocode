/*
 * XREFs of ?GetReparsePointInfo@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@2@Z @ 0x180253BB8
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryOptions@123@@Z @ 0x180254D8C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180254D8C.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DAB8 (--_U@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetReparsePointInfo(
        __int64 a1,
        _DWORD *a2,
        char *a3,
        char *a4)
{
  const WCHAR *v8; // rcx
  char *FileW; // rbx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  const struct std::nothrow_t *v12; // rdx
  const char *v13; // r9
  unsigned int LastError; // esi
  int v15; // eax
  _BYTE *v16; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-69h] BYREF
  __int64 v19; // [rsp+48h] [rbp-61h]
  char *v20; // [rsp+50h] [rbp-59h]
  unsigned __int16 *v21; // [rsp+58h] [rbp-51h]
  _BYTE v22[32]; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v23[32]; // [rsp+80h] [rbp-29h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v19 = -2LL;
  *a2 = 0;
  std::wstring::assign(a3, &pwsz, 0LL);
  std::wstring::assign(a4, &pwsz, 0LL);
  std::wstring::wstring((__int64)lpFileName, *(const void **)a1, *(_QWORD *)(a1 + 8));
  v8 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v8 = lpFileName[0];
  FileW = (char *)CreateFileW(v8, 8u, 7u, 0LL, 3u, 0x2200000u, 0LL);
  v20 = FileW;
  v10 = (unsigned __int16 *)operator new[](0x4000uLL);
  v11 = v10;
  if ( v10 )
    memset_0(v10, 0, 0x4000uLL);
  else
    v11 = 0LL;
  v21 = v11;
  BytesReturned = 0;
  if ( !DeviceIoControl(FileW, 0x900A8u, 0LL, 0, v11, 0x4000u, &BytesReturned, 0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x748,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v13);
    goto LABEL_15;
  }
  v15 = *(_DWORD *)v11;
  *a2 = *(_DWORD *)v11;
  if ( v15 < 0 )
  {
    if ( v15 == -1610612724 )
    {
      std::wstring::wstring((__int64)v23, &v11[((unsigned __int64)v11[4] >> 1) + 10], (unsigned __int64)v11[5] >> 1);
      std::wstring::operator=(a3, (__int64)v23);
      std::wstring::wstring((__int64)v22, &v11[((unsigned __int64)v11[6] >> 1) + 10], (unsigned __int64)v11[7] >> 1);
      std::wstring::operator=(a4, (__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v22);
      v16 = v23;
LABEL_13:
      std::wstring::_Tidy_deallocate((__int64)v16);
      goto LABEL_14;
    }
    if ( v15 == -1610612733 )
    {
      std::wstring::wstring((__int64)v22, &v11[((unsigned __int64)v11[4] >> 1) + 8], (unsigned __int64)v11[5] >> 1);
      std::wstring::operator=(a3, (__int64)v22);
      std::wstring::wstring((__int64)v23, &v11[((unsigned __int64)v11[6] >> 1) + 8], (unsigned __int64)v11[7] >> 1);
      std::wstring::operator=(a4, (__int64)v23);
      std::wstring::_Tidy_deallocate((__int64)v23);
      v16 = v22;
      goto LABEL_13;
    }
  }
LABEL_14:
  LastError = 0;
LABEL_15:
  if ( v11 )
    operator delete(v11, v12);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return LastError;
}
