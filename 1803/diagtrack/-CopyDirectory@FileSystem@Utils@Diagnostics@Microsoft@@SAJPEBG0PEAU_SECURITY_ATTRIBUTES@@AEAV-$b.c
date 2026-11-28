/*
 * XREFs of ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18000E960
 * Callers:
 *     _lambda_50407ea51ff764b965cb1853b56deaca_::operator() @ 0x18000E320 (_lambda_50407ea51ff764b965cb1853b56deaca_--operator().c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180012418 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000E65C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAV56@@Z @ 0x18000EDCC (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@std.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000F228 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     ?CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x180013590 (-CreateDirectoryAndGetHandle@@YAHPEBGPEAU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800725A8 (--I-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180073884 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
        _WORD *Src,
        PCWSTR Name,
        struct _SECURITY_ATTRIBUTES *a3,
        char *a4,
        HANDLE *a5,
        unsigned int a6,
        unsigned int a7,
        LPBOOL a8)
{
  __int64 v12; // r14
  __int64 v13; // rax
  int ParentPath; // eax
  __int64 v15; // r8
  unsigned int v16; // edi
  const char *v17; // r9
  __int64 result; // rax
  int v19; // eax
  unsigned int v20; // edi
  void **v21; // rax
  const char *v22; // r9
  char *v23; // rax
  WCHAR *v24; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v26; // r9
  __int64 v27; // rdi
  char *v28; // rax
  WCHAR *v29; // rdx
  const char *v30; // r9
  char *v31; // rax
  int v32; // edi
  BOOL *v33; // [rsp+20h] [rbp-E8h]
  _BYTE v34[16]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  unsigned __int64 v38[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 Srca[4]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v37 = -2LL;
  v12 = (__int64)a8;
  try
  {
    std::wstring::assign(a4, &pwsz, 0LL);
    if ( !a8 )
      goto LABEL_11;
    v36 = 0uLL;
    *(_QWORD *)&v35 = Name;
    v13 = -1LL;
    do
      ++v13;
    while ( Name[v13] );
    *((_QWORD *)&v35 + 1) = v13;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath(&v35, &v36);
    v16 = ParentPath;
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)ParentPath);
      return v16;
    }
    v34[0] = 0;
    v35 = v36;
    v19 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(&v35, a8, v15, v34);
    v20 = v19;
    v12 = 0LL;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)(unsigned int)v19);
      return v20;
    }
    if ( v34[0] )
    {
LABEL_11:
      v21 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(a5);
      if ( (unsigned int)CreateDirectoryAndGetHandle(Name, a3, v21, a6, a7) )
      {
        if ( (((unsigned __int64)*a5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          if ( *((_QWORD *)a4 + 2) < 0x104uLL )
          {
            std::wstring::append(a4, 260LL - *((_QWORD *)a4 + 2), 0LL);
          }
          else
          {
            *((_QWORD *)a4 + 2) = 260LL;
            v23 = a4;
            if ( *((_QWORD *)a4 + 3) >= 8uLL )
              v23 = *(char **)a4;
            *((_WORD *)v23 + 260) = v12;
          }
          v24 = (WCHAR *)a4;
          if ( *((_QWORD *)a4 + 3) >= 8uLL )
            v24 = *(WCHAR **)a4;
          FinalPathNameByHandleW = GetFinalPathNameByHandleW(*a5, v24, 0x104u, 0);
          v27 = FinalPathNameByHandleW;
          if ( FinalPathNameByHandleW )
          {
            if ( FinalPathNameByHandleW < 0x104 )
              goto LABEL_34;
            if ( (unsigned __int64)FinalPathNameByHandleW > *((_QWORD *)a4 + 2) )
            {
              std::wstring::append(a4, FinalPathNameByHandleW - *((_QWORD *)a4 + 2), 0LL);
            }
            else
            {
              *((_QWORD *)a4 + 2) = FinalPathNameByHandleW;
              v28 = a4;
              if ( *((_QWORD *)a4 + 3) >= 8uLL )
                v28 = *(char **)a4;
              *(_WORD *)&v28[2 * v27] = v12;
            }
            v29 = (WCHAR *)a4;
            if ( *((_QWORD *)a4 + 3) >= 8uLL )
              v29 = *(WCHAR **)a4;
            LODWORD(v27) = GetFinalPathNameByHandleW(*a5, v29, v27, 0);
            if ( (_DWORD)v27 )
            {
LABEL_34:
              if ( (unsigned __int64)(unsigned int)v27 > *((_QWORD *)a4 + 2) )
              {
                std::wstring::append(a4, (unsigned int)v27 - *((_QWORD *)a4 + 2), 0LL);
              }
              else
              {
                *((_QWORD *)a4 + 2) = (unsigned int)v27;
                v31 = a4;
                if ( *((_QWORD *)a4 + 3) >= 8uLL )
                  v31 = *(char **)a4;
                *(_WORD *)&v31[2 * (unsigned int)v27] = v12;
              }
              std::wstring::append(a4);
              std::wstring::wstring((char *)Srca, Src);
              std::wstring::append(Srca);
              std::wstring::wstring((char *)v38, Src);
              std::wstring::append(v38);
              LOBYTE(v33) = v12;
              v32 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                      (int)Srca,
                      (int)v38,
                      (int)a4,
                      0,
                      v33,
                      -1,
                      v12,
                      1u);
              if ( v32 >= 0 )
              {
                std::wstring::~wstring(v38);
                std::wstring::~wstring(Srca);
                result = 0LL;
              }
              else
              {
                v35 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(a4, &v36);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v35);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x328,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)(unsigned int)v32);
                std::wstring::~wstring(v38);
                std::wstring::~wstring(Srca);
                result = (unsigned int)v32;
              }
            }
            else
            {
              result = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x30E,
                         (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                         v30);
            }
          }
          else
          {
            result = wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (void *)0x302,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                       v26);
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x2F8,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                     v22);
        }
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x2F2,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v22);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)0x80070005LL);
      result = 2147942405LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x32D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v17);
  }
  return result;
}
