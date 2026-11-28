/*
 * XREFs of ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180250C98
 * Callers:
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180251F4C (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     SyspartGetSystemPartition @ 0x18028B304 (SyspartGetSystemPartition.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName(char *a1)
{
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  _QWORD *v5; // rcx
  int SystemPartition; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  WCHAR *v10; // rcx
  const char *v11; // r9
  unsigned int LastError; // ebx
  LPWSTR *v13; // rax
  unsigned __int64 v14; // rdx
  LPWSTR *v15; // rax
  __int64 v16; // rcx
  LPWSTR *v17; // rax
  WCHAR *v18; // rdx
  LPWSTR *v19; // rcx
  DWORD v20; // eax
  __int64 v21; // rdx
  LPWSTR *v22; // rax
  char *v23; // r8
  char *v24; // rcx
  LPWSTR *v25; // rax
  WCHAR *v26; // rdx
  LPWSTR *v27; // rax
  unsigned __int64 v28; // rdx
  LPWSTR *v29; // rax
  int v30; // [rsp+20h] [rbp-A8h] BYREF
  HANDLE hFindVolume[3]; // [rsp+28h] [rbp-A0h] BYREF
  char v32; // [rsp+40h] [rbp-88h]
  LPWSTR lpszVolumeName[2]; // [rsp+48h] [rbp-80h] BYREF
  DWORD cchBufferLength[2]; // [rsp+58h] [rbp-70h]
  unsigned __int64 v35; // [rsp+60h] [rbp-68h]
  LPWSTR lpTargetPath[2]; // [rsp+68h] [rbp-60h] BYREF
  DWORD ucchMax[2]; // [rsp+78h] [rbp-50h]
  unsigned __int64 v38; // [rsp+80h] [rbp-48h]
  _QWORD v39[2]; // [rsp+88h] [rbp-40h] BYREF
  __int64 v40; // [rsp+98h] [rbp-30h]
  unsigned __int64 v41; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  hFindVolume[1] = (HANDLE)-2LL;
  v30 = 0;
  try
  {
    v2 = ((__int64 (*)(void))SyspartGetSystemPartition)();
    if ( v2 == -1073741789 )
    {
      std::wstring::wstring((__int64)v39, (unsigned __int64)(unsigned int)v30 >> 1, 0LL);
      v5 = v39;
      if ( v41 >= 8 )
        v5 = (_QWORD *)v39[0];
      SystemPartition = SyspartGetSystemPartition(v5, (unsigned int)(2 * v40), &v30);
      if ( SystemPartition >= 0 )
      {
        v8 = v40 - 1;
        v9 = v39;
        if ( v41 >= 8 )
          v9 = (_QWORD *)v39[0];
        --v40;
        *((_WORD *)v9 + v8) = 0;
        std::wstring::wstring((__int64)lpszVolumeName, 0x104uLL, 0LL);
        v10 = (WCHAR *)lpszVolumeName;
        if ( v35 >= 8 )
          v10 = lpszVolumeName[0];
        hFindVolume[0] = FindFirstVolumeW(v10, cchBufferLength[0]);
        if ( hFindVolume[0] == (HANDLE)-1LL )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x74C,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                        v11);
          std::wstring::_Tidy_deallocate((__int64)lpszVolumeName);
          std::wstring::_Tidy_deallocate((__int64)v39);
          result = LastError;
        }
        else
        {
          hFindVolume[2] = hFindVolume;
          v32 = 1;
          v13 = lpszVolumeName;
          if ( v35 >= 8 )
            v13 = (LPWSTR *)lpszVolumeName[0];
          v14 = -1LL;
          do
            ++v14;
          while ( *((_WORD *)v13 + v14) );
          if ( v14 > *(_QWORD *)cchBufferLength )
          {
            std::wstring::append(lpszVolumeName, v14 - *(_QWORD *)cchBufferLength, 0);
          }
          else
          {
            v15 = lpszVolumeName;
            if ( v35 >= 8 )
              v15 = (LPWSTR *)lpszVolumeName[0];
            *(_QWORD *)cchBufferLength = v14;
            *((_WORD *)v15 + v14) = 0;
          }
          while ( 1 )
          {
            v16 = *(_QWORD *)cchBufferLength - 1LL;
            v17 = lpszVolumeName;
            if ( v35 >= 8 )
              v17 = (LPWSTR *)lpszVolumeName[0];
            --*(_QWORD *)cchBufferLength;
            *((_WORD *)v17 + v16) = 0;
            std::wstring::wstring((__int64)lpTargetPath, 0x104uLL, 0LL);
            v18 = (WCHAR *)lpTargetPath;
            if ( v38 >= 8 )
              v18 = lpTargetPath[0];
            v19 = lpszVolumeName;
            if ( v35 >= 8 )
              v19 = (LPWSTR *)lpszVolumeName[0];
            v20 = QueryDosDeviceW((LPCWSTR)v19 + 4, v18, ucchMax[0]) - 2;
            v21 = v20;
            if ( (unsigned __int64)v20 > *(_QWORD *)ucchMax )
            {
              std::wstring::append(lpTargetPath, v20 - *(_QWORD *)ucchMax, 0);
            }
            else
            {
              v22 = lpTargetPath;
              if ( v38 >= 8 )
                v22 = (LPWSTR *)lpTargetPath[0];
              *(_QWORD *)ucchMax = v21;
              *((_WORD *)v22 + v21) = 0;
            }
            v23 = (char *)lpTargetPath;
            if ( v38 >= 8 )
              v23 = (char *)lpTargetPath[0];
            v24 = (char *)v39;
            if ( v41 >= 8 )
              v24 = (char *)v39[0];
            if ( std::_Traits_equal<std::char_traits<wchar_t>>(v24, v40, v23, *(__int64 *)ucchMax) )
            {
              std::wstring::operator=(a1, (unsigned __int64 *)lpszVolumeName);
              std::wstring::_Tidy_deallocate((__int64)lpTargetPath);
              FindVolumeClose(hFindVolume[0]);
              std::wstring::_Tidy_deallocate((__int64)lpszVolumeName);
              std::wstring::_Tidy_deallocate((__int64)v39);
              return 0LL;
            }
            if ( *(_QWORD *)cchBufferLength < 0x104uLL )
            {
              std::wstring::append(lpszVolumeName, 260LL - *(_QWORD *)cchBufferLength, 0);
            }
            else
            {
              v25 = lpszVolumeName;
              if ( v35 >= 8 )
                v25 = (LPWSTR *)lpszVolumeName[0];
              *(_QWORD *)cchBufferLength = 260LL;
              *((_WORD *)v25 + 260) = 0;
            }
            v26 = (WCHAR *)lpszVolumeName;
            if ( v35 >= 8 )
              v26 = lpszVolumeName[0];
            if ( !FindNextVolumeW(hFindVolume[0], v26, cchBufferLength[0]) )
              break;
            v27 = lpszVolumeName;
            if ( v35 >= 8 )
              v27 = (LPWSTR *)lpszVolumeName[0];
            v28 = -1LL;
            do
              ++v28;
            while ( *((_WORD *)v27 + v28) );
            if ( v28 > *(_QWORD *)cchBufferLength )
            {
              std::wstring::append(lpszVolumeName, v28 - *(_QWORD *)cchBufferLength, 0);
            }
            else
            {
              v29 = lpszVolumeName;
              if ( v35 >= 8 )
                v29 = (LPWSTR *)lpszVolumeName[0];
              *(_QWORD *)cchBufferLength = v28;
              *((_WORD *)v29 + v28) = 0;
            }
            std::wstring::_Tidy_deallocate((__int64)lpTargetPath);
          }
          std::wstring::_Tidy_deallocate((__int64)lpTargetPath);
          FindVolumeClose(hFindVolume[0]);
          std::wstring::_Tidy_deallocate((__int64)lpszVolumeName);
          std::wstring::_Tidy_deallocate((__int64)v39);
          result = 0LL;
        }
      }
      else
      {
        v7 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x744,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
               (const char *)(unsigned int)SystemPartition);
        std::wstring::_Tidy_deallocate((__int64)v39);
        result = v7;
      }
    }
    else if ( v2 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x73F,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                 (const char *)(unsigned int)v2);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x776,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v3);
  }
  return result;
}
