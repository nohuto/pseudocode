/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18001BF3C
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18001B70C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEA_N@Z @ 0x18001B3C8 (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x18001CAC0 (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x180020C44 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180039898 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18003BD60 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAH@Z @ 0x18010E89C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1801416FC (--I-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        __int64 a1,
        _OWORD *a2,
        int a3,
        _QWORD *a4,
        HANDLE *a5,
        __int64 a6,
        __int64 a7,
        BOOL *a8)
{
  BOOL *v12; // r14
  _WORD *v13; // rax
  int ParentPath; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  const char *v22; // r9
  WCHAR *v23; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v25; // r9
  DWORD v26; // edi
  WCHAR *v27; // rdx
  const char *v28; // r9
  int v29; // edi
  ULONG v30; // [rsp+20h] [rbp-128h]
  _BYTE v31[4]; // [rsp+50h] [rbp-F8h] BYREF
  int v32[4]; // [rsp+60h] [rbp-E8h] BYREF
  int v33[4]; // [rsp+70h] [rbp-D8h] BYREF
  int v34[4]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+90h] [rbp-B8h]
  _BYTE v36[16]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v37[16]; // [rsp+A8h] [rbp-A0h] BYREF
  _BYTE v38[16]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v39[32]; // [rsp+C8h] [rbp-80h] BYREF
  _BYTE Src[32]; // [rsp+E8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v35 = -2LL;
  v12 = a8;
  v13 = a4;
  if ( a4[3] >= 8uLL )
    v13 = (_WORD *)*a4;
  try
  {
    a4[2] = 0LL;
    *v13 = 0;
    if ( !a8 )
      goto LABEL_10;
    memset(v33, 0, sizeof(v33));
    *(_OWORD *)v32 = *a2;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(v32, v33);
    v16 = ParentPath;
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      return v16;
    }
    v31[0] = 0;
    *(_OWORD *)v32 = *(_OWORD *)v33;
    v19 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__int64)v32, a8, v15, v31);
    v20 = v19;
    v12 = 0LL;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x342,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v19);
      return v20;
    }
    if ( v31[0] )
    {
LABEL_10:
      *(_OWORD *)v32 = *a2;
      v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a5);
      if ( (unsigned int)CreateDirectoryAndGetHandle((int)v32, a3, v21, 458752, (ULONG)v12) )
      {
        if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          std::wstring::resize(a4, 260LL);
          v23 = (WCHAR *)a4;
          if ( a4[3] >= 8uLL )
            v23 = (WCHAR *)*a4;
          FinalPathNameByHandleW = GetFinalPathNameByHandleW(*a5, v23, 0x104u, 0);
          v26 = FinalPathNameByHandleW;
          if ( FinalPathNameByHandleW )
          {
            if ( FinalPathNameByHandleW < 0x104 )
              goto LABEL_23;
            std::wstring::resize(a4, FinalPathNameByHandleW);
            v27 = (WCHAR *)a4;
            if ( a4[3] >= 8uLL )
              v27 = (WCHAR *)*a4;
            v26 = GetFinalPathNameByHandleW(*a5, v27, v26, 0);
            if ( v26 )
            {
LABEL_23:
              std::wstring::resize(a4, v26);
              std::wstring::append(a4);
              std::wstring::wstring(Src, a1);
              std::wstring::append(Src);
              std::wstring::wstring(v39, a1);
              std::wstring::append(v39);
              *(_OWORD *)v32 = *(_OWORD *)std::wstring::operator std::wstring_view(a4, v37);
              *(_OWORD *)v33 = *(_OWORD *)std::wstring::operator std::wstring_view(v39, v38);
              *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v36);
              LOBYTE(v30) = (_BYTE)v12;
              v29 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                      (int)v34,
                      (int)v33,
                      (int)v32,
                      0,
                      v30,
                      -1,
                      (__int64)v12,
                      1u,
                      (char)v12,
                      v12);
              if ( v29 >= 0 )
              {
                std::wstring::~wstring((__int64)v39);
                std::wstring::~wstring((__int64)Src);
                result = 0LL;
              }
              else
              {
                *(_OWORD *)v34 = *(_OWORD *)std::wstring::operator std::wstring_view(a4, v36);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v34);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x37C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)(unsigned int)v29);
                std::wstring::~wstring((__int64)v39);
                std::wstring::~wstring((__int64)Src);
                result = (unsigned int)v29;
              }
            }
            else
            {
              result = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x362,
                         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                         v28);
            }
          }
          else
          {
            result = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x356,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                       v25);
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x34C,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                     v22);
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x346,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v22);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x343,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x381,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v17);
  }
  return result;
}
