/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175B20 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     EdppPopulateProgramFlags @ 0x18001E1FC (EdppPopulateProgramFlags.c)
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E4074 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E4970 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1801E49F8 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1801E518C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801E6A58 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1801E7560 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7678 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E78B0 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E7B70 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x1801F6EA8 (TelIsTelemetryTypeAllowed.c)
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
  int v15; // ebx
  int v17; // [rsp+30h] [rbp-71h]
  int v18; // [rsp+30h] [rbp-71h]
  unsigned int v19; // [rsp+48h] [rbp-59h]
  wchar_t *v20[2]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t *v22[2]; // [rsp+70h] [rbp-31h] BYREF
  wchar_t *v23[2]; // [rsp+80h] [rbp-21h] BYREF
  wchar_t *v24[2]; // [rsp+90h] [rbp-11h] BYREF
  wchar_t *v25; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+7h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v29; // [rsp+118h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+120h] [rbp+7Fh]

  v28 = -2LL;
  v25 = 0LL;
  v26 = 0LL;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v4 = 0;
  v24[0] = 0LL;
  v24[1] = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&v25,
             1,
             1);
  if ( String < 0 )
    goto LABEL_50;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v7,
            0LL,
            v17);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v8, 0LL, v18);
  v19 = *((_DWORD *)this + 90);
  if ( !v19 )
    v19 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v8, 0LL, v18);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          (const wchar_t *)L"RacSampleNumber",
          v8,
          0LL,
          v18);
  LODWORD(v29) = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber((unsigned int *)&v29);
    v10 = v29;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const wchar_t *)&pwsz,
         (struct CString *)v21,
         1,
         1) >= 0
    && (unsigned int)CString::IsSet((CString *)v21) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const wchar_t *)&pwsz,
              (struct CString *)v21,
              1,
              1) >= 0
         && (unsigned int)CString::IsSet((CString *)v21) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)v23);
  CTpUtils::GetXblSandboxId((struct CString *)v22);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const wchar_t *)&pwsz,
    (struct CString *)v24,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v11 = L"Full";
LABEL_20:
    CString::Copy((CString *)v20, v11);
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
  if ( String >= 0 )
  {
    IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 344));
    v13 = v25;
    v14 = IsSet ? (const wchar_t *)*((_QWORD *)this + 43) : v25;
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v19);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !(unsigned int)CString::IsSet((CString *)v24)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v24[0]), String >= 0) )
              {
                if ( !(unsigned int)CString::IsSet((CString *)v23)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v23[0]),
                      String >= 0) )
                {
                  if ( !(unsigned int)CString::IsSet((CString *)v22)
                    || (String = CStringMap::AddToken(
                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                   L"xboxlivesandboxid",
                                   v22[0]),
                        String >= 0) )
                  {
                    if ( !(unsigned int)CString::IsSet((CString *)v20)
                      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v20[0]),
                          String >= 0) )
                    {
                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 344))
                        || v13 && HIDWORD(v26) && !_o__wcsicmp(*((const wchar_t **)this + 43), v13)
                        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v13),
                            String >= 0) )
                      {
                        v29 = 0LL;
                        v15 = EdppPopulateProgramFlags(&v29);
                        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
                        {
                          WPP_SF_D(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            0xAu,
                            (__int64)&WPP_95b38e4d001f38fcebdc652f1a5d9f15_Traceguids,
                            v15);
                        }
                        if ( v15 < 0
                          || !v29
                          || (String = CTpArgumentSet::SetArgumentUInt64(a2, L"commercialdatapipeline", v29), String >= 0) )
                        {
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
LABEL_50:
  CString::UnInitialize((CString *)v22, 1);
  CString::UnInitialize((CString *)v23, 1);
  CString::UnInitialize((CString *)v20, 1);
  CString::UnInitialize((CString *)v24, 1);
  CString::UnInitialize((CString *)v21, 1);
  CString::UnInitialize((CString *)&v25, 1);
  return (unsigned int)String;
}
