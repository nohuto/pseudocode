/*
 * XREFs of ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180076D30
 * Callers:
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BE830 (-GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801BE624 (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x1801BF0C4 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyPenTimeInfoHandler::UpdateTimeDateTimeString(
        SystemSettings::DataModel::CFindMyPenTimeInfoHandler *this)
{
  signed int LastError; // eax
  signed int v3; // ebx
  __int64 v4; // rdx
  signed int v6; // eax
  signed int v7; // eax
  signed int v8; // eax
  int lpDateStr; // [rsp+20h] [rbp-E0h]
  FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME LocalFileTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME v13; // [rsp+70h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-88h] BYREF
  WCHAR DateStr[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR TimeStr[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v13 = 0LL;
  InputTrackerUtils::GetPenLocation(v12);
  FileTime = v13;
  if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&FileTime) )
  {
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 502LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)v3,
        lpDateStr);
      return (unsigned int)v3;
    }
    if ( !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
    {
      v6 = GetLastError();
      v3 = v6;
      if ( v6 > 0 )
        v3 = (unsigned __int16)v6 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 503LL;
      goto LABEL_7;
    }
    memset_0(DateStr, 0, 0x208uLL);
    if ( !GetDateFormatEx(0LL, 0x40u, &SystemTime, 0LL, DateStr, 260, 0LL) )
    {
      v7 = GetLastError();
      v3 = v7;
      if ( v7 > 0 )
        v3 = (unsigned __int16)v7 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 506LL;
      goto LABEL_7;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 248,
           DateStr,
           -1LL);
    if ( v3 < 0 )
    {
      v4 = 507LL;
      goto LABEL_7;
    }
    memset_0(TimeStr, 0, 0x208uLL);
    if ( !GetTimeFormatEx(0LL, 2u, &SystemTime, 0LL, TimeStr, 260) )
    {
      v8 = GetLastError();
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
      if ( v3 >= 0 )
        return (unsigned int)v3;
      v4 = 509LL;
      goto LABEL_7;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 272,
           TimeStr,
           -1LL);
    if ( v3 < 0 )
    {
      v4 = 510LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
