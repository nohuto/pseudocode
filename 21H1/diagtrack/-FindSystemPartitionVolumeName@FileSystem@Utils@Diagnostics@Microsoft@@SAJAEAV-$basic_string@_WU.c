/*
 * XREFs of ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180271248
 * Callers:
 *     ?PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ @ 0x180271A64 (-PopulateGetFileEnvironment@GetFileActionDef@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?pop_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180105AB0 (-pop_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011DA30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     SyspartGetSystemPartition @ 0x1802A0A04 (SyspartGetSystemPartition.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName(char *a1)
{
  int SystemPartition; // eax
  _QWORD *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  WCHAR *v7; // rcx
  const char *v8; // r9
  unsigned int LastError; // ebx
  LPWSTR *v10; // rax
  unsigned __int64 v11; // rdx
  WCHAR *v12; // rdx
  LPWSTR *v13; // rcx
  DWORD DosDeviceW; // eax
  unsigned __int16 *v15; // r8
  _QWORD *v16; // rcx
  WCHAR *v17; // rdx
  LPWSTR *v18; // rax
  unsigned __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-A8h] BYREF
  HANDLE hFindVolume[2]; // [rsp+28h] [rbp-A0h] BYREF
  char v22; // [rsp+38h] [rbp-90h]
  LPWSTR lpszVolumeName[2]; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchBufferLength; // [rsp+50h] [rbp-78h]
  unsigned __int64 v25; // [rsp+58h] [rbp-70h]
  _QWORD v26[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v27; // [rsp+70h] [rbp-58h]
  unsigned __int64 v28; // [rsp+78h] [rbp-50h]
  LPWSTR lpTargetPath[2]; // [rsp+80h] [rbp-48h] BYREF
  DWORD ucchMax[2]; // [rsp+90h] [rbp-38h]
  unsigned __int64 v31; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v20 = 0;
  SystemPartition = SyspartGetSystemPartition(0LL, 0LL, &v20);
  if ( SystemPartition == -1073741789 )
  {
    std::wstring::wstring((__int64)v26, (unsigned __int64)(unsigned int)v20 >> 1, 0);
    v4 = v26;
    if ( v28 >= 8 )
      v4 = (_QWORD *)v26[0];
    v5 = SyspartGetSystemPartition(v4, 2 * v27, &v20);
    if ( v5 >= 0 )
    {
      std::wstring::pop_back(v26);
      std::wstring::wstring((__int64)lpszVolumeName, 0x104uLL, 0);
      v7 = (WCHAR *)lpszVolumeName;
      if ( v25 >= 8 )
        v7 = lpszVolumeName[0];
      hFindVolume[0] = FindFirstVolumeW(v7, cchBufferLength);
      if ( hFindVolume[0] == (HANDLE)-1LL )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x708,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v8);
        std::wstring::_Tidy_deallocate((__int64)lpszVolumeName);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return LastError;
      }
      else
      {
        hFindVolume[1] = hFindVolume;
        v22 = 1;
        v10 = lpszVolumeName;
        if ( v25 >= 8 )
          v10 = (LPWSTR *)lpszVolumeName[0];
        v11 = -1LL;
        do
          ++v11;
        while ( *((_WORD *)v10 + v11) );
        std::wstring::resize((char *)lpszVolumeName, v11);
        while ( 1 )
        {
          std::wstring::pop_back(lpszVolumeName);
          std::wstring::wstring((__int64)lpTargetPath, 0x104uLL, 0);
          v12 = (WCHAR *)lpTargetPath;
          if ( v31 >= 8 )
            v12 = lpTargetPath[0];
          v13 = lpszVolumeName;
          if ( v25 >= 8 )
            v13 = (LPWSTR *)lpszVolumeName[0];
          DosDeviceW = QueryDosDeviceW((LPCWSTR)v13 + 4, v12, ucchMax[0]);
          std::wstring::resize((char *)lpTargetPath, DosDeviceW - 2);
          v15 = (unsigned __int16 *)lpTargetPath;
          if ( v31 >= 8 )
            v15 = (unsigned __int16 *)lpTargetPath[0];
          v16 = v26;
          if ( v28 >= 8 )
            v16 = (_QWORD *)v26[0];
          if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v16, v27, v15, *(__int64 *)ucchMax) )
          {
            std::wstring::operator=(a1, (char *)lpszVolumeName);
            std::wstring::_Tidy_deallocate((__int64)lpTargetPath);
            FindVolumeClose(hFindVolume[0]);
            std::wstring::_Tidy_deallocate((__int64)lpszVolumeName);
            std::wstring::_Tidy_deallocate((__int64)v26);
            return 0LL;
          }
          std::wstring::resize((char *)lpszVolumeName, 0x104uLL);
          v17 = (WCHAR *)lpszVolumeName;
          if ( v25 >= 8 )
            v17 = lpszVolumeName[0];
          if ( !FindNextVolumeW(hFindVolume[0], v17, cchBufferLength) )
            break;
          v18 = lpszVolumeName;
          if ( v25 >= 8 )
            v18 = (LPWSTR *)lpszVolumeName[0];
          v19 = -1LL;
          do
            ++v19;
          while ( *((_WORD *)v18 + v19) );
          std::wstring::resize((char *)lpszVolumeName, v19);
          std::wstring::_Tidy_deallocate((__int64)lpTargetPath);
        }
        std::wstring::_Tidy_deallocate((__int64)lpTargetPath);
        FindVolumeClose(hFindVolume[0]);
        std::wstring::_Tidy_deallocate((__int64)lpszVolumeName);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return 0LL;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x700,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate((__int64)v26);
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
             (void *)0x6FB,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
             (const char *)(unsigned int)SystemPartition);
  }
}
