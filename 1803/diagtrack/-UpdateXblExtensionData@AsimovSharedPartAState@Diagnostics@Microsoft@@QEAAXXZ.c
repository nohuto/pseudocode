/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800504B8
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180081190 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18004D51C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E5B8 (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E85C (-GetSandbox@XblAuthConfig@@SAJPEAPEAG@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x18004F280 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x18004FB70 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  __int64 v2; // rcx
  char v3; // al
  int Sandbox; // eax
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned int v7; // r8d
  unsigned __int64 v8; // r8
  signed int DeviceId; // eax
  wil::details *v10; // rbx
  void *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  wil::details *v13; // [rsp+60h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF
  __int64 pvData; // [rsp+70h] [rbp+40h] BYREF

  if ( !IsWindowsVersionOrGreater() )
    goto LABEL_6;
  if ( (unsigned int)XblaIsConsole(v2) )
  {
    v3 = 1;
    goto LABEL_7;
  }
  pvData = 0LL;
  if ( XblAuthConfig::ReadLastActiveUserTime(&pvData) < 0
    || (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
        v13 = (wil::details *)SystemTimeAsFileTime,
        v3 = 1,
        pvData <= *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
  {
LABEL_6:
    v3 = 0;
  }
LABEL_7:
  *((_BYTE *)this + 6808) = v3;
  if ( v3 )
  {
    v13 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox((unsigned __int16 **)&v13);
    v5 = -1LL;
    if ( Sandbox >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *((_WORD *)v13 + v8) );
      std::wstring::assign((char *)this + 6848, v13, v8);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        480LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    }
    SystemTimeAsFileTime = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((unsigned __int16 **)&SystemTimeAsFileTime, v6, v7);
    v10 = (wil::details *)SystemTimeAsFileTime;
    if ( DeviceId >= 0 )
    {
      do
        ++v5;
      while ( *(_WORD *)(*(_QWORD *)&SystemTimeAsFileTime + 2 * v5) );
      std::wstring::assign((char *)this + 6816, *(const void **)&SystemTimeAsFileTime, v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        489LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v10 )
      wil::details::FreeProcessHeap(v10, v11);
    if ( v13 )
      wil::details::FreeProcessHeap(v13, v11);
  }
}
