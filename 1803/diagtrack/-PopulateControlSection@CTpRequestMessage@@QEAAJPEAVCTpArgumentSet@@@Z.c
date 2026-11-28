/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183A34
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180129AB0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801844F0 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180184DC8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x180184E4C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1801855C0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x180186E64 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x180186ED4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180187944 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187A58 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187C80 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180187F58 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x180193ADC (TelIsTelemetryTypeAllowed.c)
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
  const unsigned __int16 *v11; // rdx
  int IsSet; // eax
  unsigned __int16 *v13; // rsi
  const unsigned __int16 *v14; // r8
  int v16; // [rsp+30h] [rbp-71h]
  int v17; // [rsp+30h] [rbp-71h]
  unsigned int v18; // [rsp+48h] [rbp-59h]
  unsigned __int16 *v19[2]; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int16 *v21[2]; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int16 *v22[2]; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int16 *v23[2]; // [rsp+90h] [rbp-11h] BYREF
  unsigned __int16 *v24; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+7h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+B8h] [rbp+17h]
  unsigned int v28; // [rsp+118h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+120h] [rbp+7Fh]

  v27 = -2LL;
  v24 = 0LL;
  v25 = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v4 = 0;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v19[0] = 0LL;
  v19[1] = 0LL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  v21[0] = 0LL;
  v21[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&v24,
             1,
             1);
  if ( String < 0 )
    goto LABEL_44;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            L"MSFTInternal",
            v7,
            0LL,
            v16);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v8, 0LL, v17);
  v18 = *((_DWORD *)this + 90);
  if ( !v18 )
    v18 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v8, 0LL, v17);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          L"RacSampleNumber",
          v8,
          0LL,
          v17);
  v28 = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber(&v28);
    v10 = v28;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const unsigned __int16 *)&pwsz,
         (struct CString *)v20,
         1,
         1) >= 0
    && (unsigned int)CString::IsSet((CString *)v20) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const unsigned __int16 *)&pwsz,
              (struct CString *)v20,
              1,
              1) >= 0
         && (unsigned int)CString::IsSet((CString *)v20) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)v22);
  CTpUtils::GetXblSandboxId((struct CString *)v21);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const unsigned __int16 *)&pwsz,
    (struct CString *)v23,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v11 = L"Full";
LABEL_20:
    CString::Copy((CString *)v19, v11);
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
    v13 = v24;
    v14 = IsSet ? (const unsigned __int16 *)*((_QWORD *)this + 43) : v24;
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v18);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !(unsigned int)CString::IsSet((CString *)v23)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v23[0]), String >= 0) )
              {
                if ( !(unsigned int)CString::IsSet((CString *)v22)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v22[0]),
                      String >= 0) )
                {
                  if ( !(unsigned int)CString::IsSet((CString *)v21)
                    || (String = CStringMap::AddToken(
                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                   L"xboxlivesandboxid",
                                   v21[0]),
                        String >= 0) )
                  {
                    if ( !(unsigned int)CString::IsSet((CString *)v19)
                      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v19[0]),
                          String >= 0) )
                    {
                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 344))
                        || v13 && HIDWORD(v25) && !(unsigned int)_o__wcsicmp(*((_QWORD *)this + 43), v13)
                        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v13),
                            String >= 0) )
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
LABEL_44:
  CString::UnInitialize((CString *)v21, 1);
  CString::UnInitialize((CString *)v22, 1);
  CString::UnInitialize((CString *)v19, 1);
  CString::UnInitialize((CString *)v23, 1);
  CString::UnInitialize((CString *)v20, 1);
  CString::UnInitialize((CString *)&v24, 1);
  return (unsigned int)String;
}
