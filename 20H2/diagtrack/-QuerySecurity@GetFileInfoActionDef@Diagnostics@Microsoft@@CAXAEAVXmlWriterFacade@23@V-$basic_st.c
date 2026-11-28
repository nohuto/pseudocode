/*
 * XREFs of ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x180276828
 * Callers:
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x180276E4C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_180276E4C.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002A7F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008C268 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x18008E46C (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18011B708 (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::QuerySecurity(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  char v5; // bl
  DWORD dwFlagsAndAttributes; // eax
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  unsigned __int64 *v11; // rax
  _WORD *v12; // rbx
  signed int LastError; // eax
  __int64 v14; // r8
  int ObjectSecurityDescriptorAsString; // eax
  unsigned int v16; // esi
  unsigned __int64 *v17; // rax
  _WORD *v18; // rax
  __int64 v19; // r8
  __m128i v21; // [rsp+40h] [rbp-81h] BYREF
  __m128i v22; // [rsp+50h] [rbp-71h] BYREF
  HANDLE handle; // [rsp+60h] [rbp-61h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+68h] [rbp-59h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-39h] BYREF
  __m128i si128; // [rsp+98h] [rbp-29h]
  char *v27[6]; // [rsp+B8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v5 = a4;
  handle = (HANDLE)-1LL;
  std::wstring::wstring((char **)lpFileName, *(void **)a3, *(_QWORD *)(a3 + 8), a4);
  dwFlagsAndAttributes = a5 << 21;
  v9 = (const WCHAR *)lpFileName;
  if ( v5 )
    dwFlagsAndAttributes |= 0x2000000u;
  if ( lpFileName[3] >= (LPCWSTR)8 )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 0x20000u, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &handle,
    FileW);
  if ( (((unsigned __int64)handle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    ObjectSecurityDescriptorAsString = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(
                                         handle,
                                         SE_FILE_OBJECT,
                                         Src);
    v16 = ObjectSecurityDescriptorAsString;
    if ( ObjectSecurityDescriptorAsString >= 0 )
    {
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v21 = *a2;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v22, &v21, (__int64)Src);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA96,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)ObjectSecurityDescriptorAsString);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v27);
      v21.m128i_i8[0] = 1;
      *(__int32 *)((char *)v21.m128i_i32 + 2) = 0x10000;
      v21.m128i_i16[3] = 32;
      v21.m128i_i64[1] = 0LL;
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v27, L"Query SDDL failed: 0x");
      v22 = (__m128i)v21.m128i_u64[0];
      v18 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v17, (__int64)&v22);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, v16, v19);
      v22.m128i_i64[0] = (__int64)L"info";
      v22.m128i_i64[1] = 4LL;
      v21 = *a2;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v22, &v21, (__int64)v27);
      std::wstring::_Tidy_deallocate(v27);
    }
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v21.m128i_i8[0] = 1;
    *(__int32 *)((char *)v21.m128i_i32 + 2) = 0x10000;
    v21.m128i_i16[3] = 32;
    v21.m128i_i64[1] = 0LL;
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(
            (unsigned __int64 *)Src,
            L"QuerySecurity CreateFile failed: 0x");
    v22 = (__m128i)v21.m128i_u64[0];
    v12 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v22);
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, (unsigned int)LastError, v14);
    v21.m128i_i64[0] = (__int64)L"Error";
    v21.m128i_i64[1] = 5LL;
    v22.m128i_i64[0] = (__int64)L"info";
    v22.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a1, &v22, &v21, (__int64)Src);
  }
  std::wstring::_Tidy_deallocate((char **)Src);
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  return wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&handle);
}
