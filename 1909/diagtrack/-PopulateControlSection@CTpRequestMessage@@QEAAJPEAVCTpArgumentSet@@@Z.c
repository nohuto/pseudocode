/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175720 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     EdpGetUtcPartnerProgramFlags @ 0x180027174 (EdpGetUtcPartnerProgramFlags.c)
 *     EdpIsProcessorModeAllowed @ 0x180027180 (EdpIsProcessorModeAllowed.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606@@@wil@@SA_NXZ @ 0x18002735C (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_.c)
 *     WPP_SF_dI @ 0x180027384 (WPP_SF_dI.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E3DF4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E46F0 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1801E4778 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1801E4F0C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801E67D8 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1801E72E0 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E73F8 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7630 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x1801F6C5C (TelIsTelemetryTypeAllowed.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdi
  int String; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  CTpRequestMessage *v9; // rcx
  unsigned int v10; // r13d
  const wchar_t *v11; // rdx
  int IsSet; // eax
  wchar_t *v13; // rsi
  const wchar_t *v14; // r8
  __int64 v15; // rcx
  int UtcPartnerProgramFlags; // edi
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  CString *v19; // rcx
  unsigned __int16 v20; // dx
  int v22; // [rsp+30h] [rbp-71h]
  int v23; // [rsp+30h] [rbp-71h]
  unsigned int v24; // [rsp+48h] [rbp-59h]
  wchar_t *v25[2]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v26[2]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t *v27[2]; // [rsp+70h] [rbp-31h] BYREF
  wchar_t *v28[2]; // [rsp+80h] [rbp-21h] BYREF
  wchar_t *v29[2]; // [rsp+90h] [rbp-11h] BYREF
  wchar_t *v30; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+7h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v34; // [rsp+118h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+120h] [rbp+7Fh]

  v33 = -2LL;
  v30 = 0LL;
  v31 = 0LL;
  v26[0] = 0LL;
  v26[1] = 0LL;
  v4 = 0;
  v29[0] = 0LL;
  v29[1] = 0LL;
  v25[0] = 0LL;
  v25[1] = 0LL;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&v30,
             1,
             1);
  if ( String < 0 )
    goto LABEL_56;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v7,
            0LL,
            v22);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v8, 0LL, v23);
  v24 = *((_DWORD *)this + 90);
  if ( !v24 )
    v24 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v8, 0LL, v23);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          (const wchar_t *)L"RacSampleNumber",
          v8,
          0LL,
          v23);
  LODWORD(v34) = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber((unsigned int *)&v34);
    v10 = v34;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const wchar_t *)&pwsz,
         (struct CString *)v26,
         1,
         1) >= 0
    && (unsigned int)CString::IsSet((CString *)v26) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const wchar_t *)&pwsz,
              (struct CString *)v26,
              1,
              1) >= 0
         && (unsigned int)CString::IsSet((CString *)v26) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)v28);
  CTpUtils::GetXblSandboxId((struct CString *)v27);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const wchar_t *)&pwsz,
    (struct CString *)v29,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v11 = L"Full";
LABEL_20:
    CString::Copy((CString *)v25, v11);
    goto LABEL_21;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(2LL) )
  {
    v11 = L"Enhanced";
    goto LABEL_20;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(1LL) )
  {
    v11 = L"Basic";
    goto LABEL_20;
  }
LABEL_21:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
  if ( String < 0 )
    goto LABEL_56;
  IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 344));
  v13 = v30;
  v14 = IsSet ? (const wchar_t *)*((_QWORD *)this + 43) : v30;
  String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14);
  if ( String < 0 )
    goto LABEL_56;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
  if ( String < 0 )
    goto LABEL_56;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
  if ( String < 0 )
    goto LABEL_56;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v24);
  if ( String < 0 )
    goto LABEL_56;
  String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
  if ( String < 0 )
    goto LABEL_56;
  if ( (unsigned int)CString::IsSet((CString *)v29) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v29[0]);
    if ( String < 0 )
      goto LABEL_56;
  }
  if ( (unsigned int)CString::IsSet((CString *)v28) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v28[0]);
    if ( String < 0 )
      goto LABEL_56;
  }
  if ( (unsigned int)CString::IsSet((CString *)v27) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"xboxlivesandboxid", v27[0]);
    if ( String < 0 )
      goto LABEL_56;
  }
  if ( (unsigned int)CString::IsSet((CString *)v25) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v25[0]);
    if ( String < 0 )
      goto LABEL_56;
  }
  if ( (unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 344))
    && (!v13 || !HIDWORD(v31) || _o__wcsicmp(*((const wchar_t **)this + 43), v13)) )
  {
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v13);
    if ( String < 0 )
      goto LABEL_56;
  }
  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_WER_Default_Behavior_2106c_32342606>::__private_IsEnabled(v15) )
  {
    if ( !EdpIsProcessorModeAllowed() )
    {
LABEL_55:
      String = 0;
      goto LABEL_56;
    }
    v34 = 0LL;
    UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v34);
    v18 = v34;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_52;
    v20 = 10;
    goto LABEL_51;
  }
  v34 = 0LL;
  UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v34);
  v18 = v34;
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v20 = 11;
LABEL_51:
    WPP_SF_dI(*((_QWORD *)v19 + 2), v20, v17, UtcPartnerProgramFlags, v18);
  }
LABEL_52:
  if ( UtcPartnerProgramFlags < 0 )
    goto LABEL_55;
  if ( !v18 )
    goto LABEL_55;
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"commercialdatapipeline", v18);
  if ( String >= 0 )
    goto LABEL_55;
LABEL_56:
  CString::UnInitialize((CString *)v27, 1);
  CString::UnInitialize((CString *)v28, 1);
  CString::UnInitialize((CString *)v25, 1);
  CString::UnInitialize((CString *)v29, 1);
  CString::UnInitialize((CString *)v26, 1);
  CString::UnInitialize((CString *)&v30, 1);
  return (unsigned int)String;
}
