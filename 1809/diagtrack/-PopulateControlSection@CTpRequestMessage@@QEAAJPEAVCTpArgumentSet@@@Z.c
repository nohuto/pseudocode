/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F580 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     EdpGetUtcPartnerProgramFlags @ 0x180025DCC (EdpGetUtcPartnerProgramFlags.c)
 *     EdpIsProcessorModeAllowed @ 0x180025DD8 (EdpIsProcessorModeAllowed.c)
 *     WPP_SF_dI @ 0x180025E20 (WPP_SF_dI.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D9B74 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801DA470 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1801DA4F8 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1801DAC8C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801DC580 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1801DD100 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801DD218 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801DD44C (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801DD70C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x1801EEC64 (TelIsTelemetryTypeAllowed.c)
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
  __int64 v15; // rdx
  int UtcPartnerProgramFlags; // edi
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  int v20; // [rsp+30h] [rbp-71h]
  int v21; // [rsp+30h] [rbp-71h]
  unsigned int v22; // [rsp+48h] [rbp-59h]
  wchar_t *v23[2]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v24[2]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t *v25[2]; // [rsp+70h] [rbp-31h] BYREF
  wchar_t *v26[2]; // [rsp+80h] [rbp-21h] BYREF
  wchar_t *v27[2]; // [rsp+90h] [rbp-11h] BYREF
  wchar_t *v28; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+7h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v32; // [rsp+118h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+120h] [rbp+7Fh]

  v31 = -2LL;
  v28 = 0LL;
  v29 = 0LL;
  v24[0] = 0LL;
  v24[1] = 0LL;
  v4 = 0;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v26[0] = 0LL;
  v26[1] = 0LL;
  v25[0] = 0LL;
  v25[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&v28,
             1,
             1);
  if ( String < 0 )
    goto LABEL_51;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v7,
            0LL,
            v20);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v8, 0LL, v21);
  v22 = *((_DWORD *)this + 90);
  if ( !v22 )
    v22 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v8, 0LL, v21);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          (const wchar_t *)L"RacSampleNumber",
          v8,
          0LL,
          v21);
  LODWORD(v32) = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber((unsigned int *)&v32);
    v10 = v32;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const wchar_t *)&pwsz,
         (struct CString *)v24,
         1,
         1) >= 0
    && (unsigned int)CString::IsSet((CString *)v24) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const wchar_t *)&pwsz,
              (struct CString *)v24,
              1,
              1) >= 0
         && (unsigned int)CString::IsSet((CString *)v24) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)v26);
  CTpUtils::GetXblSandboxId((struct CString *)v25);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const wchar_t *)&pwsz,
    (struct CString *)v27,
    1,
    1);
  if ( (unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    if ( (unsigned int)TelIsTelemetryTypeAllowed(2LL) )
    {
      if ( (unsigned int)TelIsTelemetryTypeAllowed(1LL) )
        goto LABEL_21;
      v11 = L"Basic";
    }
    else
    {
      v11 = L"Enhanced";
    }
  }
  else
  {
    v11 = L"Full";
  }
  CString::Copy((CString *)v23, v11);
LABEL_21:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
  if ( String >= 0 )
  {
    IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 344));
    v13 = v28;
    v14 = IsSet ? (const wchar_t *)*((_QWORD *)this + 43) : v28;
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v22);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !(unsigned int)CString::IsSet((CString *)v27)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v27[0]), String >= 0) )
              {
                if ( !(unsigned int)CString::IsSet((CString *)v26)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v26[0]),
                      String >= 0) )
                {
                  if ( !(unsigned int)CString::IsSet((CString *)v25)
                    || (String = CStringMap::AddToken(
                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                   L"xboxlivesandboxid",
                                   v25[0]),
                        String >= 0) )
                  {
                    if ( !(unsigned int)CString::IsSet((CString *)v23)
                      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v23[0]),
                          String >= 0) )
                    {
                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 344))
                        || v13 && HIDWORD(v29) && !_o__wcsicmp(*((const wchar_t **)this + 43), v13)
                        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v13),
                            String >= 0) )
                      {
                        if ( !EdpIsProcessorModeAllowed() )
                          goto LABEL_50;
                        v32 = 0LL;
                        UtcPartnerProgramFlags = EdpGetUtcPartnerProgramFlags(&v32);
                        v18 = v32;
                        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                        {
                          WPP_SF_dI(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, v17, UtcPartnerProgramFlags, v32);
                        }
                        if ( UtcPartnerProgramFlags < 0
                          || !v18
                          || (String = CTpArgumentSet::SetArgumentUInt64(a2, L"commercialdatapipeline", v18), String >= 0) )
                        {
LABEL_50:
                          String = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_51:
  CString::UnInitialize((CString *)v25, 1);
  CString::UnInitialize((CString *)v26, 1);
  CString::UnInitialize((CString *)v23, 1);
  CString::UnInitialize((CString *)v27, 1);
  CString::UnInitialize((CString *)v24, 1);
  CString::UnInitialize((CString *)&v28, 1);
  return (unsigned int)String;
}
