/*
 * XREFs of ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100D80
 * Callers:
 *     ??$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FEB94 (--$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180047C0C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18006133C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801010A0 (-Update@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::TimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata(
        Microsoft::Diagnostics::TimeSinceOSInstallMetadata *this)
{
  _FILETIME *v2; // rdi
  __int64 v3; // rcx
  _FILETIME v4; // rcx
  int Dword; // eax
  int v7[4]; // [rsp+38h] [rbp-9h] BYREF
  DWORD v8; // [rsp+48h] [rbp+7h] BYREF
  unsigned int v9; // [rsp+4Ch] [rbp+Bh] BYREF
  _FILETIME FileTime; // [rsp+50h] [rbp+Fh] BYREF
  int v11[4]; // [rsp+58h] [rbp+17h] BYREF
  __int64 v12; // [rsp+68h] [rbp+27h]
  SYSTEMTIME SystemTime; // [rsp+78h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12 = -2LL;
  FileTime = (_FILETIME)this;
  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::TimeSinceOSInstallMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_FILETIME *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)&SystemTime.wYear = L"UpdateTimestamp";
  *(_QWORD *)&SystemTime.wHour = 15LL;
  *(SYSTEMTIME *)v7 = SystemTime;
  *(_OWORD *)v11 = *(_OWORD *)&off_18026F5D0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v11,
              (__m128i *)v7,
              (char *)this + 24) < 0
    || !*(_QWORD *)v2 )
  {
    *(_QWORD *)v7 = L"OobeCompleteTime";
    *(_QWORD *)&v7[2] = 16LL;
    *(_OWORD *)v11 = *(_OWORD *)v7;
    *(_OWORD *)v7 = *(_OWORD *)&off_18026F5E0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__m128i *)v7, (__m128i *)v11, v2) < 0
      || !*(_QWORD *)v2 )
    {
      *(_QWORD *)&SystemTime.wYear = 0LL;
      *(_QWORD *)&SystemTime.wHour = 0LL;
      v8 = 16;
      *(_QWORD *)v7 = L"EndTimeStamp";
      *(_QWORD *)&v7[2] = 12LL;
      *(_OWORD *)v11 = *(_OWORD *)v7;
      *(_OWORD *)v7 = *(_OWORD *)&off_18026F5C0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetBinary(v3, (__m128i *)v7, (__m128i *)v11, &SystemTime, &v8) < 0 )
      {
        *(_QWORD *)v7 = L"InstallDate";
        *(_QWORD *)&v7[2] = 11LL;
        *(_OWORD *)v11 = *(_OWORD *)v7;
        *(_OWORD *)v7 = *(_OWORD *)&off_18026EED0;
        Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v7,
                  (__m128i *)v11,
                  &v9);
        if ( Dword < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            60LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\timesinceosinstallmetadata.cpp",
            (const char *)(unsigned int)Dword);
          __debugbreak();
        }
        v4 = (_FILETIME)(10000000 * (v9 + 0x2B6109100LL));
      }
      else
      {
        SystemTimeToFileTime(&SystemTime, &FileTime);
        v4 = FileTime;
      }
      *v2 = v4;
    }
  }
  Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Update(this);
  return this;
}
