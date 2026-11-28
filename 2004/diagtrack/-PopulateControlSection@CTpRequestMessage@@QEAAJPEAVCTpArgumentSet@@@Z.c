/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800BB45C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800BA930 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1800B71F0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800B9998 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1800B9D74 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800BA110 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800BB3D4 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x1800F8F7C (TelIsTelemetryTypeAllowed.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1800FBAE0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180126FE0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x180142F10 (-IsSet@CString@@QEBAHXZ.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x180149B1C (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180153BBC (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x18023EBA0 (EdpGetUtcPartnerProgramFlags.c)
 *     EdpIsProcessorModeAllowed @ 0x18023EBAC (EdpIsProcessorModeAllowed.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32314570@@@details@wil@@QEAA_NXZ @ 0x18023F910 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_21.c)
 *     WPP_SF_dI @ 0x18023F950 (WPP_SF_dI.c)
 *     ?IsEmpty@CString@@QEBAHXZ @ 0x18023FAA4 (-IsEmpty@CString@@QEBAHXZ.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x18023FC38 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int String; // ebx
  __int64 v5; // r9
  __int64 v6; // r9
  CTpRequestMessage *v7; // rcx
  const wchar_t *v8; // rdx
  int IsSet; // eax
  unsigned int *v10; // r9
  const wchar_t *v11; // r15
  const wchar_t *v12; // r8
  unsigned int *v13; // r9
  unsigned int *v14; // r9
  unsigned int *v15; // r9
  unsigned int *v16; // r9
  __int64 v17; // r8
  unsigned int *v18; // r9
  int UtcPartnerProgramFlags; // edi
  __int64 v20; // r8
  __int64 v21; // rbx
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  DWORD v25; // [rsp+28h] [rbp-61h]
  DWORD v26; // [rsp+28h] [rbp-61h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-41h] BYREF
  wchar_t *v28[2]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-29h] BYREF
  wchar_t *v30[2]; // [rsp+70h] [rbp-19h] BYREF
  wchar_t *v31[2]; // [rsp+80h] [rbp-9h] BYREF
  wchar_t *v32[2]; // [rsp+90h] [rbp+7h] BYREF
  wchar_t *v33[8]; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v34; // [rsp+100h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+108h] [rbp+7Fh]

  v33[0] = 0LL;
  v33[1] = 0LL;
  v29[0] = 0LL;
  v29[1] = 0LL;
  v32[0] = 0LL;
  v32[1] = 0LL;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v31[0] = 0LL;
  v31[1] = 0LL;
  v30[0] = 0LL;
  v30[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)v33,
             1,
             1);
  if ( String < 0 )
    goto LABEL_53;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v5,
            0LL,
            v25);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v6, 0LL, v26);
  if ( !*((_DWORD *)this + 94) )
    UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v6, 0LL, v26);
  LODWORD(v34) = UtilRegGetDWORD(
                   HKEY_LOCAL_MACHINE,
                   (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
                   (const wchar_t *)L"RacSampleNumber",
                   v6,
                   0LL,
                   v26);
  if ( !(_DWORD)v34 )
    CTpUtils::CreateAndStoreSampleNumber((unsigned int *)&v34);
  CTpRequestMessage::PopulateOemArguments(v7, a2);
  if ( ((int)UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
               L"CorporateSQMURL",
               word_1802EBAA0,
               (struct CString *)v29,
               1,
               1) < 0
     || !(unsigned int)CString::IsSet((CString *)v29))
    && (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              word_1802EBAA0,
              (struct CString *)v29,
              1,
              1) >= 0 )
  {
    CString::IsSet((CString *)v29);
  }
  CTpUtils::GetCommercialId((struct CString *)v31);
  CTpUtils::GetXblSandboxId((struct CString *)v30);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    word_1802EBAA0,
    (struct CString *)v32,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v8 = L"Full";
LABEL_18:
    CString::Copy((CString *)v28, v8);
    goto LABEL_19;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(2LL) )
  {
    v8 = L"Enhanced";
    goto LABEL_18;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(1LL) )
  {
    v8 = L"Basic";
    goto LABEL_18;
  }
LABEL_19:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm");
  if ( String < 0 )
    goto LABEL_53;
  IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 360));
  v11 = v33[0];
  v12 = IsSet ? (const wchar_t *)*((_QWORD *)this + 45) : v33[0];
  String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v12, v10);
  if ( String < 0 )
    goto LABEL_53;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample");
  if ( String < 0 )
    goto LABEL_53;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft");
  if ( String < 0 )
    goto LABEL_53;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"test");
  if ( String < 0 )
    goto LABEL_53;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf");
  if ( String < 0 )
    goto LABEL_53;
  if ( (unsigned int)CString::IsSet((CString *)v32) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v32[0], v13);
    if ( String < 0 )
      goto LABEL_53;
  }
  if ( (unsigned int)CString::IsSet((CString *)v31) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v31[0], v14);
    if ( String < 0 )
      goto LABEL_53;
  }
  if ( (unsigned int)CString::IsSet((CString *)v30) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"xboxlivesandboxid", v30[0], v15);
    if ( String < 0 )
      goto LABEL_53;
  }
  if ( (unsigned int)CString::IsSet((CString *)v28) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v28[0], v16);
    if ( String < 0 )
      goto LABEL_53;
  }
  if ( (unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 360))
    && ((unsigned int)CString::IsEmpty((CString *)v33)
     || (unsigned int)_o__wcsicmp(*((_QWORD *)this + 45), v11, v17, v18)) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v11, v18);
    if ( String < 0 )
      goto LABEL_53;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32314570>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32314570>::GetImpl'::`2'::impl) )
  {
    if ( !(unsigned int)EdpIsProcessorModeAllowed() )
    {
LABEL_52:
      String = 0;
      goto LABEL_53;
    }
    v34 = 0LL;
    UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v34);
    v21 = v34;
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_49;
    v23 = 10LL;
    goto LABEL_48;
  }
  v34 = 0LL;
  UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v34);
  v21 = v34;
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v23 = 11LL;
LABEL_48:
    WPP_SF_dI(v22[2], v23, v20, (unsigned int)UtcPartnerProgramFlags, v21);
  }
LABEL_49:
  if ( UtcPartnerProgramFlags < 0 )
    goto LABEL_52;
  if ( !v21 )
    goto LABEL_52;
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"commercialdatapipeline");
  if ( String >= 0 )
    goto LABEL_52;
LABEL_53:
  CString::UnInitialize((CString *)v30, 1);
  CString::UnInitialize((CString *)v31, 1);
  CString::UnInitialize((CString *)v28, 1);
  CString::UnInitialize((CString *)v32, 1);
  CString::UnInitialize((CString *)v29, 1);
  CString::UnInitialize((CString *)v33, 1);
  return (unsigned int)String;
}
