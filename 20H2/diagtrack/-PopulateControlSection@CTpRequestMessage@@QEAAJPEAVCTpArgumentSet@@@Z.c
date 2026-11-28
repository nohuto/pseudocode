/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801212B0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180120900 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18004664C (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x180046A28 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180046DC4 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180047114 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x180048D4C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180117764 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x18011784C (TelIsTelemetryTypeAllowed.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18011E480 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18013C414 (-IsSet@CString@@QEBAHXZ.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18013FEF8 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801422E4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014BD6C (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     EdpGetUtcPartnerProgramFlags @ 0x18023FE90 (EdpGetUtcPartnerProgramFlags.c)
 *     WPP_SF_dI @ 0x180240940 (WPP_SF_dI.c)
 *     ?IsEmpty@CString@@QEBAHXZ @ 0x180240A24 (-IsEmpty@CString@@QEBAHXZ.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180240C20 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     TelIsOsInProcessorMode @ 0x1802471F4 (TelIsOsInProcessorMode.c)
 *     TelIsProcessorModeAllowed @ 0x180247378 (TelIsProcessorModeAllowed.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned __int64 v4; // rdi
  int String; // ebx
  __int64 v6; // r9
  __int64 v7; // r9
  CTpRequestMessage *v8; // rcx
  const wchar_t *v9; // rdx
  int IsSet; // eax
  unsigned int *v11; // r9
  const wchar_t *v12; // r15
  const wchar_t *v13; // r8
  unsigned int *v14; // r9
  unsigned int *v15; // r9
  unsigned int *v16; // r9
  unsigned int *v17; // r9
  __int64 v18; // r8
  unsigned int *v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // rdi
  DWORD v25; // [rsp+28h] [rbp-61h]
  DWORD v26; // [rsp+28h] [rbp-61h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-41h] BYREF
  wchar_t *v28[2]; // [rsp+50h] [rbp-39h] BYREF
  void *v29[2]; // [rsp+60h] [rbp-29h] BYREF
  wchar_t *v30[2]; // [rsp+70h] [rbp-19h] BYREF
  wchar_t *v31[2]; // [rsp+80h] [rbp-9h] BYREF
  wchar_t *v32[2]; // [rsp+90h] [rbp+7h] BYREF
  wchar_t *v33[8]; // [rsp+A0h] [rbp+17h] BYREF
  unsigned __int64 v34; // [rsp+100h] [rbp+77h] BYREF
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
  v4 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)v33,
             1,
             1);
  if ( String < 0 )
    goto LABEL_54;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v6,
            0LL,
            v25);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v7, 0LL, v26);
  if ( !*((_DWORD *)this + 100) )
    UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v7, 0LL, v26);
  LODWORD(v34) = UtilRegGetDWORD(
                   HKEY_LOCAL_MACHINE,
                   (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
                   (const wchar_t *)L"RacSampleNumber",
                   v7,
                   0LL,
                   v26);
  if ( !(_DWORD)v34 )
    CTpUtils::CreateAndStoreSampleNumber((unsigned int *)&v34);
  CTpRequestMessage::PopulateOemArguments(v8, a2);
  if ( ((int)UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
               L"CorporateSQMURL",
               word_1802EF930,
               (struct CString *)v29,
               1,
               1) < 0
     || !(unsigned int)CString::IsSet((CString *)v29))
    && (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              word_1802EF930,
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
    word_1802EF930,
    (struct CString *)v32,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4) )
  {
    v9 = L"Full";
LABEL_18:
    CString::Copy((CString *)v28, v9);
    goto LABEL_19;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(2) )
  {
    v9 = L"Enhanced";
    goto LABEL_18;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(1) )
  {
    v9 = L"Basic";
    goto LABEL_18;
  }
LABEL_19:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v4);
  if ( String < 0 )
    goto LABEL_54;
  IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 384));
  v12 = v33[0];
  v13 = IsSet ? (const wchar_t *)*((_QWORD *)this + 48) : v33[0];
  String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v13, v11);
  if ( String < 0 )
    goto LABEL_54;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample");
  if ( String < 0 )
    goto LABEL_54;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft");
  if ( String < 0 )
    goto LABEL_54;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"test");
  if ( String < 0 )
    goto LABEL_54;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf");
  if ( String < 0 )
    goto LABEL_54;
  if ( (unsigned int)CString::IsSet((CString *)v32) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v32[0], v14);
    if ( String < 0 )
      goto LABEL_54;
  }
  if ( (unsigned int)CString::IsSet((CString *)v31) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v31[0], v15);
    if ( String < 0 )
      goto LABEL_54;
  }
  if ( (unsigned int)CString::IsSet((CString *)v30) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"xboxlivesandboxid", v30[0], v16);
    if ( String < 0 )
      goto LABEL_54;
  }
  if ( (unsigned int)CString::IsSet((CString *)v28) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v28[0], v17);
    if ( String < 0 )
      goto LABEL_54;
  }
  if ( (unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 384))
    && ((unsigned int)CString::IsEmpty((CString *)v33)
     || (unsigned int)_o__wcsicmp(*((_QWORD *)this + 48), v12, v18, v19)) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v12, v19);
    if ( String < 0 )
      goto LABEL_54;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    LODWORD(v34) = 0;
    String = TelIsOsInProcessorMode(&v34);
    if ( String < 0 )
      goto LABEL_54;
    if ( !(_DWORD)v34 )
      goto LABEL_52;
    v20 = CTpArgumentSet::SetArgumentUInt32(a2, L"commercialdatapipeline");
    goto LABEL_51;
  }
  if ( !(unsigned int)TelIsProcessorModeAllowed() )
  {
LABEL_53:
    String = 0;
    goto LABEL_54;
  }
  v34 = 0LL;
  String = EdpGetUtcPartnerProgramFlags(&v34);
  v23 = v34;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_dI(*((_QWORD *)WPP_GLOBAL_Control + 2), v21, v22, (unsigned int)String, v34);
  if ( String >= 0 )
  {
    if ( !v23 )
      goto LABEL_52;
    v20 = CTpArgumentSet::SetArgumentUInt64(a2, L"commercialdatapipeline", v23);
LABEL_51:
    String = v20;
LABEL_52:
    if ( String >= 0 )
      goto LABEL_53;
  }
LABEL_54:
  CString::UnInitialize((void **)v30, (const struct std::nothrow_t *)1);
  CString::UnInitialize((void **)v31, (const struct std::nothrow_t *)1);
  CString::UnInitialize((void **)v28, (const struct std::nothrow_t *)1);
  CString::UnInitialize((void **)v32, (const struct std::nothrow_t *)1);
  CString::UnInitialize(v29, (const struct std::nothrow_t *)1);
  CString::UnInitialize((void **)v33, (const struct std::nothrow_t *)1);
  return (unsigned int)String;
}
