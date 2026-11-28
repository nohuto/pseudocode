/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069E50 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180066E30 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006720C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x18006953C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18006B40C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x18006B494 (TelIsTelemetryTypeAllowed.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B4D0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B5B8 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x18006B768 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18006B9A4 (-IsSet@CString@@QEBAHXZ.c)
 *     WPP_SF_D @ 0x180160234 (WPP_SF_D.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?IsEmpty@CString@@QEBAHXZ @ 0x180240444 (-IsEmpty@CString@@QEBAHXZ.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802405D8 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x1802412B4 (EdpGetUtcPartnerProgramFlags.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  wchar_t *v4; // rsi
  wchar_t *v5; // r12
  wchar_t *v6; // rdi
  const struct std::nothrow_t *v7; // rdx
  int String; // ebx
  __int64 v9; // r9
  __int64 v10; // r9
  CTpRequestMessage *v11; // rcx
  const wchar_t *v12; // rdx
  unsigned int *v13; // r9
  const wchar_t *v14; // r8
  int IsSet; // eax
  unsigned int *v16; // r9
  int v17; // eax
  unsigned int *v18; // r9
  unsigned int *v19; // r9
  unsigned int *v20; // r9
  __int64 v21; // r8
  unsigned int *v22; // r9
  int UtcPartnerProgramFlags; // ebx
  DWORD v25; // [rsp+28h] [rbp-71h]
  DWORD v26; // [rsp+28h] [rbp-71h]
  _QWORD v27[2]; // [rsp+48h] [rbp-51h] BYREF
  wchar_t *v28[2]; // [rsp+58h] [rbp-41h] BYREF
  wchar_t *v29[2]; // [rsp+68h] [rbp-31h] BYREF
  void *v30[2]; // [rsp+78h] [rbp-21h] BYREF
  wchar_t *v31[2]; // [rsp+88h] [rbp-11h] BYREF
  wchar_t *v32[2]; // [rsp+98h] [rbp-1h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp+17h]
  unsigned __int64 v35; // [rsp+110h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+118h] [rbp+7Fh] BYREF

  v28[0] = 0LL;
  v28[1] = 0LL;
  v30[0] = 0LL;
  v30[1] = 0LL;
  v4 = 0LL;
  v31[0] = 0LL;
  v31[1] = 0LL;
  v5 = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v6 = 0LL;
  v29[0] = 0LL;
  v29[1] = 0LL;
  v32[0] = 0LL;
  v32[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v34 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)v28,
             1,
             1);
  if ( String < 0 )
    goto LABEL_49;
  if ( !(unsigned int)UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                        L"MSFTInternal",
                        v9,
                        0LL,
                        v25) )
    UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v10, 0LL, v26);
  if ( !*((_DWORD *)this + 94) )
    UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v10, 0LL, v26);
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
            (const wchar_t *)L"RacSampleNumber",
            v10,
            0LL,
            v26);
  if ( !DWORD )
    CTpUtils::CreateAndStoreSampleNumber(&DWORD);
  CTpRequestMessage::PopulateOemArguments(v11, a2);
  if ( ((int)UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
               L"CorporateSQMURL",
               word_1802E8084,
               (struct CString *)v30,
               1,
               1) < 0
     || !(unsigned int)CString::IsSet((CString *)v30))
    && (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              word_1802E8084,
              (struct CString *)v30,
              1,
              1) >= 0 )
  {
    CString::IsSet((CString *)v30);
  }
  CTpUtils::GetCommercialId((struct CString *)v29);
  CTpUtils::GetXblSandboxId((struct CString *)v32);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    word_1802E8084,
    (struct CString *)v31,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v12 = L"Full";
LABEL_18:
    CString::Copy((CString *)v27, v12);
    v5 = (wchar_t *)v27[0];
    goto LABEL_19;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(2LL) )
  {
    v12 = L"Enhanced";
    goto LABEL_18;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(1LL) )
  {
    v12 = L"Basic";
    goto LABEL_18;
  }
LABEL_19:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v34);
  if ( String < 0
    || (!(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 360))
      ? (v14 = v28[0])
      : (v14 = (const wchar_t *)*((_QWORD *)this + 45)),
        (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14, v13), String < 0)
     || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample"), String < 0)
     || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft"), String < 0)
     || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"test"), String < 0)
     || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf"), String < 0)) )
  {
    v4 = v31[0];
LABEL_48:
    v6 = v29[0];
    goto LABEL_49;
  }
  IsSet = CString::IsSet((CString *)v31);
  v4 = v31[0];
  if ( IsSet )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v31[0], v16);
    if ( String < 0 )
      goto LABEL_48;
  }
  v17 = CString::IsSet((CString *)v29);
  v6 = v29[0];
  if ( !v17
    || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v29[0], v18),
        String >= 0) )
  {
    if ( !(unsigned int)CString::IsSet((CString *)v32)
      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"xboxlivesandboxid", v32[0], v19),
          String >= 0) )
    {
      if ( !(unsigned int)CString::IsSet((CString *)v27)
        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v5, v20), String >= 0) )
      {
        if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 360))
          || !(unsigned int)CString::IsEmpty((CString *)v28)
          && !(unsigned int)_o__wcsicmp(*((_QWORD *)this + 45), v28[0], v21, v22)
          || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v28[0], v22),
              String >= 0) )
        {
          v35 = 0LL;
          UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v35);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              10LL,
              &WPP_dd7dec7f8c4f3c908e30abf829040842_Traceguids,
              (unsigned int)UtcPartnerProgramFlags);
          if ( UtcPartnerProgramFlags < 0
            || !v35
            || (String = CTpArgumentSet::SetArgumentUInt64(a2, L"commercialdatapipeline", v35), String >= 0) )
          {
            String = 0;
          }
        }
      }
    }
  }
LABEL_49:
  if ( v32[0] )
    operator delete(v32[0], v7);
  if ( v6 )
    operator delete(v6, v7);
  if ( v5 )
    operator delete(v5, v7);
  if ( v4 )
    operator delete(v4, v7);
  if ( v30[0] )
    operator delete(v30[0], v7);
  if ( v28[0] )
    operator delete(v28[0], v7);
  return (unsigned int)String;
}
