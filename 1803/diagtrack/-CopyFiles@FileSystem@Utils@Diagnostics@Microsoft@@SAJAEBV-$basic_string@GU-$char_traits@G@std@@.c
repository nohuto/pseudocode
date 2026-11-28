/*
 * XREFs of ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180073884
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18000E960 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     _lambda_5cc277d58c21f368780aa12a87db7796_::operator() @ 0x180013708 (_lambda_5cc277d58c21f368780aa12a87db7796_--operator().c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180073884 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800ECD24 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000F3CC (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@GU-$cha.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800718CC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180073884 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
        const WCHAR *a1,
        _QWORD *a2,
        _QWORD *a3,
        Microsoft::Diagnostics::WideStringStream *a4,
        LPBOOL a5,
        unsigned int a6,
        int *a7,
        DWORD dwCopyFlags)
{
  int v10; // eax
  HANDLE FirstFileW; // rbx
  const char *v12; // r9
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  char **v16; // rax
  char **v17; // rax
  const WCHAR *v18; // rcx
  const char *v19; // r9
  unsigned int LastError; // ebx
  const unsigned __int16 *p_lpFileName; // rdx
  int v22; // eax
  const WCHAR *v23; // rcx
  const WCHAR *v24; // rcx
  const WCHAR *v25; // rdx
  const WCHAR *v26; // rcx
  const char *v27; // r9
  const unsigned __int16 *v28; // rdx
  unsigned int v29; // ebx
  const unsigned __int16 *v30; // rdx
  const WCHAR *v31; // rcx
  const WCHAR *v32; // rcx
  const char *v33; // r9
  unsigned int v34; // ebx
  BOOL *pbCancel; // [rsp+20h] [rbp-3C8h]
  __int64 v36; // [rsp+40h] [rbp-3A8h] BYREF
  void *v37; // [rsp+48h] [rbp-3A0h] BYREF
  char *v38; // [rsp+50h] [rbp-398h]
  _QWORD *v39; // [rsp+58h] [rbp-390h]
  _QWORD *v40; // [rsp+60h] [rbp-388h]
  __int128 v41; // [rsp+70h] [rbp-378h] BYREF
  __int64 v42; // [rsp+80h] [rbp-368h]
  __int64 v43; // [rsp+88h] [rbp-360h] BYREF
  __int64 v44; // [rsp+98h] [rbp-350h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-340h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-330h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-320h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-310h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-300h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-2F0h] BYREF
  __int128 lpFileName; // [rsp+108h] [rbp-2E0h] BYREF
  unsigned __int64 v52; // [rsp+118h] [rbp-2D0h]
  unsigned __int64 v53; // [rsp+120h] [rbp-2C8h]
  LPCWSTR lpPathName[3]; // [rsp+128h] [rbp-2C0h] BYREF
  unsigned __int64 v55; // [rsp+140h] [rbp-2A8h]
  __int128 Src[2]; // [rsp+150h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+170h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v42 = -2LL;
  v40 = a3;
  v39 = a2;
  try
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    v52 = 0LL;
    v53 = 7LL;
    LOWORD(lpFileName) = 0;
    lpPathName[2] = 0LL;
    v55 = 7LL;
    LOWORD(lpPathName[0]) = 0;
    v10 = 0;
    if ( a7 )
      v10 = *a7;
    LODWORD(v36) = v10;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(const WCHAR **)a1;
    FirstFileW = FindFirstFileW(a1, &FindFileData);
    v37 = FirstFileW;
    if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      while ( 1 )
      {
        v16 = std::operator+<unsigned short>((char **)Src, v39, FindFileData.cFileName);
        std::wstring::operator=(&lpFileName, (__int64)v16);
        std::wstring::~wstring((unsigned __int64 *)Src);
        v17 = std::operator+<unsigned short>((char **)Src, v40, FindFileData.cFileName);
        std::wstring::operator=(lpPathName, (__int64)v17);
        std::wstring::~wstring((unsigned __int64 *)Src);
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( (unsigned int)_o__wcsicmp(FindFileData.cFileName, L".")
            && (unsigned int)_o__wcsicmp(FindFileData.cFileName, L"..") )
          {
            v41 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v39, &v43);
            Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(&lpFileName, &v44);
            if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(Src, &v41) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x391,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)0x8007010BLL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return 2147942667LL;
            }
            Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v40, &v45);
            v41 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(lpPathName, &v46);
            if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(&v41, Src) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x392,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)0x8007010BLL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return 2147942667LL;
            }
            v18 = (const WCHAR *)lpPathName;
            if ( v55 >= 8 )
              v18 = lpPathName[0];
            if ( !CreateDirectoryW(v18, 0LL) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x394,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v19);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return LastError;
            }
            if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Created directory: ", 0x13uLL);
              p_lpFileName = (const unsigned __int16 *)&lpFileName;
              if ( v53 >= 8 )
                p_lpFileName = (const unsigned __int16 *)lpFileName;
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, p_lpFileName, v52);
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
            std::wstring::append((const void **)lpPathName, L"\\", 1uLL);
            std::wstring::append((const void **)&lpFileName, L"\\", 1uLL);
            v22 = (unsigned int)std::operator+<unsigned short>((char **)Src, &lpFileName, L"*");
            LOBYTE(pbCancel) = (_BYTE)a5;
            LODWORD(v38) = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                             v22,
                             (int)&lpFileName,
                             (int)lpPathName,
                             (int)a4,
                             pbCancel,
                             a6,
                             (__int64)&v36,
                             dwCopyFlags);
            std::wstring::~wstring((unsigned __int64 *)Src);
            if ( (int)v38 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3A0,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v38);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return (unsigned int)v38;
            }
            if ( (_BYTE)a5 )
            {
              v23 = (const WCHAR *)&lpFileName;
              if ( v53 >= 8 )
                v23 = (const WCHAR *)lpFileName;
              SetFileAttributesW(v23, 0x10u);
              v24 = (const WCHAR *)&lpFileName;
              if ( v53 >= 8 )
                v24 = (const WCHAR *)lpFileName;
              RemoveDirectoryW(v24);
            }
          }
        }
        else
        {
          Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v39, &v47);
          v41 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(&lpFileName, &v48);
          if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(&v41, Src) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3BF,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007010BLL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
            std::wstring::~wstring((unsigned __int64 *)lpPathName);
            std::wstring::~wstring((unsigned __int64 *)&lpFileName);
            return 2147942667LL;
          }
          Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v40, &v49);
          v41 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(lpPathName, &v50);
          if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(&v41, Src) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3C0,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007010BLL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
            std::wstring::~wstring((unsigned __int64 *)lpPathName);
            std::wstring::~wstring((unsigned __int64 *)&lpFileName);
            return 2147942667LL;
          }
          v25 = (const WCHAR *)lpPathName;
          if ( v55 >= 8 )
            v25 = lpPathName[0];
          v26 = (const WCHAR *)&lpFileName;
          if ( v53 >= 8 )
            v26 = (const WCHAR *)lpFileName;
          if ( CopyFileExW(v26, v25, 0LL, 0LL, 0LL, dwCopyFlags) )
          {
            if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Copied file: ", 0xDuLL);
              v30 = (const unsigned __int16 *)&lpFileName;
              if ( v53 >= 8 )
                v30 = (const unsigned __int16 *)lpFileName;
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, v30, v52);
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
            if ( (_BYTE)a5 )
            {
              v31 = (const WCHAR *)&lpFileName;
              if ( v53 >= 8 )
                v31 = (const WCHAR *)lpFileName;
              SetFileAttributesW(v31, 0x80u);
              v32 = (const WCHAR *)&lpFileName;
              if ( v53 >= 8 )
                v32 = (const WCHAR *)lpFileName;
              DeleteFileW(v32);
            }
            LODWORD(v36) = v36 + 1;
          }
          else
          {
            if ( GetLastError() != 32 )
            {
              v29 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3D3,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v27);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return v29;
            }
            if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(
                a4,
                L"Failed to copy file due to sharing violation: ",
                0x2EuLL);
              v28 = (const unsigned __int16 *)&lpFileName;
              if ( v53 >= 8 )
                v28 = (const unsigned __int16 *)lpFileName;
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, v28, v52);
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
          }
        }
        if ( !FindNextFileW(FirstFileW, &FindFileData) )
          break;
        if ( (unsigned int)v36 >= a6 )
        {
          if ( a7 )
            *a7 = v36;
          goto LABEL_62;
        }
      }
      if ( GetLastError() != 18 )
      {
        v34 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x400,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v33);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
        std::wstring::~wstring((unsigned __int64 *)lpPathName);
        std::wstring::~wstring((unsigned __int64 *)&lpFileName);
        return v34;
      }
      if ( a7 )
        *a7 = v36;
LABEL_62:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
      std::wstring::~wstring((unsigned __int64 *)lpPathName);
      std::wstring::~wstring((unsigned __int64 *)&lpFileName);
      result = 0LL;
    }
    else
    {
      v13 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x376,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v37);
      std::wstring::~wstring((unsigned __int64 *)lpPathName);
      std::wstring::~wstring((unsigned __int64 *)&lpFileName);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x40A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v14);
  }
  return result;
}
