/*
 * XREFs of ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18025440C
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryOptions@123@@Z @ 0x180254D8C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180254D8C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800CA05C (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801064E4 (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::QuerySecurity(__int64 a1, __int64 a2, char a3)
{
  const WCHAR *v5; // rcx
  HANDLE FileW; // rax
  char *v7; // rbx
  signed int LastError; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  _QWORD *v11; // rax
  int ObjectSecurityDescriptorAsString; // eax
  unsigned int v13; // r14d
  __int64 v14; // rax
  _QWORD *v15; // rax
  int result; // eax
  DWORD dwFlagsAndAttributes; // [rsp+30h] [rbp-A1h]
  _QWORD v18[3]; // [rsp+40h] [rbp-91h] BYREF
  __int128 v19; // [rsp+58h] [rbp-79h] BYREF
  HANDLE hObject[2]; // [rsp+68h] [rbp-69h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+78h] [rbp-59h] BYREF
  char v22[16]; // [rsp+98h] [rbp-39h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-29h]
  _QWORD v24[6]; // [rsp+C8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  hObject[1] = (HANDLE)-2LL;
  hObject[0] = (HANDLE)-1LL;
  std::wstring::wstring((__int64)lpFileName, *(const void **)a2, *(_QWORD *)(a2 + 8));
  v5 = (const WCHAR *)lpFileName;
  if ( a3 )
    dwFlagsAndAttributes = 0x2000000;
  else
    dwFlagsAndAttributes = 0;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v5 = lpFileName[0];
  FileW = CreateFileW(v5, 0x20000u, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    hObject,
    FileW);
  v7 = (char *)hObject[0];
  if ( (((unsigned __int64)hObject[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v22 = 0;
    ObjectSecurityDescriptorAsString = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(
                                         hObject[0],
                                         SE_FILE_OBJECT,
                                         v22);
    v13 = ObjectSecurityDescriptorAsString;
    if ( ObjectSecurityDescriptorAsString >= 0 )
    {
      v18[1] = L"SecurityDescriptor";
      v18[2] = 18LL;
      v19 = *(_OWORD *)&v18[1];
      v18[1] = L"info";
      v18[2] = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, (__int128 *)&v18[1], &v19, v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)ObjectSecurityDescriptorAsString);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v24);
      LOBYTE(v18[1]) = 1;
      *(_DWORD *)((char *)&v18[1] + 2) = 0x10000;
      strcpy((char *)&v18[1] + 6, " ");
      v19 = v18[1];
      v14 = Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L"Query SDDL failed: 0x");
      v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)&v19);
      Microsoft::Diagnostics::WideStringStream::operator<<(v15, v13);
      v18[1] = L"SecurityDescriptor";
      v18[2] = 18LL;
      v19 = *(_OWORD *)&v18[1];
      v18[1] = L"info";
      v18[2] = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, (__int128 *)&v18[1], &v19, v24);
      std::wstring::_Tidy_deallocate((__int64)v24);
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v22);
    LOBYTE(v18[1]) = 1;
    *(_DWORD *)((char *)&v18[1] + 2) = 0x10000;
    strcpy((char *)&v18[1] + 6, " ");
    v18[2] = 0LL;
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)L"QuerySecurity CreateFile failed: 0x");
    v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)&v18[1]);
    Microsoft::Diagnostics::WideStringStream::operator<<(v11, v9);
    v18[1] = L"Error";
    v18[2] = 5LL;
    v19 = *(_OWORD *)&v18[1];
    v18[1] = L"info";
    v18[2] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, (__int128 *)&v18[1], &v19, v22);
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  result = (_DWORD)v7 - 1;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v7);
  return result;
}
