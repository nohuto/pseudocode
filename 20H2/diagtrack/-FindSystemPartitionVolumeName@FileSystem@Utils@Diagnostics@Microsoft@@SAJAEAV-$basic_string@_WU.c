/*
 * XREFs of ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180274228
 * Callers:
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180274A44 (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005CE30 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?pop_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800959C0 (-pop_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D32A0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     SyspartGetSystemPartition @ 0x1802A3A7C (SyspartGetSystemPartition.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName(char *a1)
{
  int SystemPartition; // eax
  char **v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  WCHAR *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int LastError; // ebx
  LPWSTR *v11; // rax
  unsigned __int64 v12; // rdx
  WCHAR *v13; // rdx
  LPWSTR *v14; // rcx
  DWORD DosDeviceW; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 *v18; // r8
  char **v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  WCHAR *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  LPWSTR *v25; // rax
  unsigned __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-A8h] BYREF
  HANDLE hFindVolume[2]; // [rsp+28h] [rbp-A0h] BYREF
  char v29; // [rsp+38h] [rbp-90h]
  LPWSTR lpszVolumeName[2]; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchBufferLength; // [rsp+50h] [rbp-78h]
  unsigned __int64 v32; // [rsp+58h] [rbp-70h]
  char *v33[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v34; // [rsp+70h] [rbp-58h]
  unsigned __int64 v35; // [rsp+78h] [rbp-50h]
  LPWSTR lpTargetPath[2]; // [rsp+80h] [rbp-48h] BYREF
  DWORD ucchMax[2]; // [rsp+90h] [rbp-38h]
  unsigned __int64 v38; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = 0;
  SystemPartition = SyspartGetSystemPartition(0LL, 0LL, &v27);
  if ( SystemPartition == -1073741789 )
  {
    std::wstring::wstring(v33, (unsigned __int64)(unsigned int)v27 >> 1, 0);
    v4 = v33;
    if ( v35 >= 8 )
      v4 = (char **)v33[0];
    v5 = SyspartGetSystemPartition(v4, 2 * v34, &v27);
    if ( v5 >= 0 )
    {
      std::wstring::pop_back(v33);
      std::wstring::wstring(lpszVolumeName, 0x104uLL, 0);
      v7 = (WCHAR *)lpszVolumeName;
      if ( v32 >= 8 )
        v7 = lpszVolumeName[0];
      hFindVolume[0] = FindFirstVolumeW(v7, cchBufferLength);
      if ( hFindVolume[0] == (HANDLE)-1LL )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x76C,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v9);
        std::wstring::_Tidy_deallocate((char **)lpszVolumeName);
        std::wstring::_Tidy_deallocate(v33);
        return LastError;
      }
      else
      {
        hFindVolume[1] = hFindVolume;
        v29 = 1;
        v11 = lpszVolumeName;
        if ( v32 >= 8 )
          v11 = (LPWSTR *)lpszVolumeName[0];
        v12 = -1LL;
        do
          ++v12;
        while ( *((_WORD *)v11 + v12) );
        std::wstring::resize((char *)lpszVolumeName, v12, v8, (__int64)v9);
        while ( 1 )
        {
          std::wstring::pop_back(lpszVolumeName);
          std::wstring::wstring(lpTargetPath, 0x104uLL, 0);
          v13 = (WCHAR *)lpTargetPath;
          if ( v38 >= 8 )
            v13 = lpTargetPath[0];
          v14 = lpszVolumeName;
          if ( v32 >= 8 )
            v14 = (LPWSTR *)lpszVolumeName[0];
          DosDeviceW = QueryDosDeviceW((LPCWSTR)v14 + 4, v13, ucchMax[0]);
          std::wstring::resize((char *)lpTargetPath, DosDeviceW - 2, v16, v17);
          v18 = (unsigned __int16 *)lpTargetPath;
          if ( v38 >= 8 )
            v18 = (unsigned __int16 *)lpTargetPath[0];
          v19 = v33;
          if ( v35 >= 8 )
            v19 = (char **)v33[0];
          if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v19, v34, v18, *(__int64 *)ucchMax) )
          {
            std::wstring::operator=(a1, (char *)lpszVolumeName);
            std::wstring::_Tidy_deallocate((char **)lpTargetPath);
            FindVolumeClose(hFindVolume[0]);
            std::wstring::_Tidy_deallocate((char **)lpszVolumeName);
            std::wstring::_Tidy_deallocate(v33);
            return 0LL;
          }
          std::wstring::resize((char *)lpszVolumeName, 0x104uLL, v20, v21);
          v22 = (WCHAR *)lpszVolumeName;
          if ( v32 >= 8 )
            v22 = lpszVolumeName[0];
          if ( !FindNextVolumeW(hFindVolume[0], v22, cchBufferLength) )
            break;
          v25 = lpszVolumeName;
          if ( v32 >= 8 )
            v25 = (LPWSTR *)lpszVolumeName[0];
          v26 = -1LL;
          do
            ++v26;
          while ( *((_WORD *)v25 + v26) );
          std::wstring::resize((char *)lpszVolumeName, v26, v23, v24);
          std::wstring::_Tidy_deallocate((char **)lpTargetPath);
        }
        std::wstring::_Tidy_deallocate((char **)lpTargetPath);
        FindVolumeClose(hFindVolume[0]);
        std::wstring::_Tidy_deallocate((char **)lpszVolumeName);
        std::wstring::_Tidy_deallocate(v33);
        return 0LL;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x764,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate(v33);
      return v6;
    }
  }
  else if ( SystemPartition >= 0 )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x75F,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)(unsigned int)SystemPartition);
  }
}
