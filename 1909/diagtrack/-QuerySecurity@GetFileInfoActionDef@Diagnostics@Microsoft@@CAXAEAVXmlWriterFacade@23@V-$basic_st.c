/*
 * XREFs of ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x1802558E8
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180256258 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180256258.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180046078 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005F790 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800684FC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800BDFFC (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802556F0 (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::QuerySecurity(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5)
{
  DWORD dwFlagsAndAttributes; // eax
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  char *v11; // rbx
  __int64 v12; // rax
  _WORD *v13; // rdi
  signed int LastError; // eax
  int ObjectSecurityDescriptorAsString; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  _WORD *v18; // rax
  int result; // eax
  __int128 v20; // [rsp+40h] [rbp-A1h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-91h] BYREF
  __int128 v22; // [rsp+60h] [rbp-81h] BYREF
  __int64 v23; // [rsp+70h] [rbp-71h]
  LPCWSTR lpFileName[4]; // [rsp+78h] [rbp-69h] BYREF
  char v25[16]; // [rsp+98h] [rbp-49h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-39h]
  _QWORD v27[6]; // [rsp+C8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v23 = -2LL;
  hObject = (HANDLE)-1LL;
  std::wstring::wstring((__int64)lpFileName, *(const void **)a3, *(_QWORD *)(a3 + 8));
  dwFlagsAndAttributes = a5 << 21;
  v9 = (const WCHAR *)lpFileName;
  if ( a4 )
    dwFlagsAndAttributes |= 0x2000000u;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 0x20000u, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    FileW);
  v11 = (char *)hObject;
  if ( (((unsigned __int64)hObject + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v25 = 0;
    ObjectSecurityDescriptorAsString = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(
                                         hObject,
                                         SE_FILE_OBJECT,
                                         v25);
    v16 = ObjectSecurityDescriptorAsString;
    if ( ObjectSecurityDescriptorAsString >= 0 )
    {
      v22 = *a2;
      *(_QWORD *)&v20 = L"info";
      *((_QWORD *)&v20 + 1) = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v20, &v22, v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)ObjectSecurityDescriptorAsString);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v27);
      LOBYTE(v20) = 1;
      *(_DWORD *)((char *)&v20 + 2) = 0x10000;
      WORD3(v20) = 32;
      *((_QWORD *)&v20 + 1) = 0LL;
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, (__int64)L"Query SDDL failed: 0x");
      v22 = (unsigned __int64)v20;
      v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, (__int64)&v22);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, v16);
      v22 = *a2;
      *(_QWORD *)&v20 = L"info";
      *((_QWORD *)&v20 + 1) = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v20, &v22, v27);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v25);
    LOBYTE(v20) = 1;
    *(_DWORD *)((char *)&v20 + 2) = 0x10000;
    WORD3(v20) = 32;
    *((_QWORD *)&v20 + 1) = 0LL;
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L"QuerySecurity CreateFile failed: 0x");
    v13 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)&v20);
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, LastError);
    *(_QWORD *)&v20 = L"Error";
    *((_QWORD *)&v20 + 1) = 5LL;
    v22 = v20;
    *(_QWORD *)&v20 = L"info";
    *((_QWORD *)&v20 + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v20, &v22, v25);
  }
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  result = (_DWORD)v11 - 1;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v11);
  return result;
}
