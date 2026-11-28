/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E37D0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180175720 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E46F0 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1801E49A4 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1801E4C7C (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1801E4F0C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E5544 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801E67D8 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     CheckIptCapability @ 0x1801E7244 (CheckIptCapability.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v3; // r9d
  unsigned int DWORD; // r8d
  int v5; // ebx
  WORD wProcessorArchitecture; // r8
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // eax
  unsigned int v31; // r9d
  unsigned int v32; // eax
  unsigned int v33; // r9d
  unsigned int v34; // eax
  char v35; // al
  int v37; // [rsp+30h] [rbp-D8h]
  int v38; // [rsp+30h] [rbp-D8h]
  int v39; // [rsp+30h] [rbp-D8h]
  int v40; // [rsp+30h] [rbp-D8h]
  int v41; // [rsp+30h] [rbp-D8h]
  int v42; // [rsp+30h] [rbp-D8h]
  int v43; // [rsp+30h] [rbp-D8h]
  int v44; // [rsp+30h] [rbp-D8h]
  int v45; // [rsp+30h] [rbp-D8h]
  wchar_t *v46[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t *v47[2]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *v48[2]; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t *v49[4]; // [rsp+78h] [rbp-90h] BYREF
  wchar_t *v50[2]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t *v51[2]; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t *v52[2]; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t *v53[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF
  CTpRequestMessage *v55; // [rsp+148h] [rbp+40h] BYREF

  v55 = this;
  v53[2] = (wchar_t *)-2LL;
  v53[0] = 0LL;
  v53[1] = 0LL;
  v52[0] = 0LL;
  v52[1] = 0LL;
  v51[0] = 0LL;
  v51[1] = 0LL;
  v50[0] = 0LL;
  v50[1] = 0LL;
  v49[0] = 0LL;
  v49[1] = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  memset_0(&SystemInfo, 0, sizeof(SystemInfo));
  v47[0] = 0LL;
  v47[1] = 0LL;
  v46[0] = 0LL;
  v46[1] = 0LL;
  LODWORD(v55) = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            v3,
            0LL,
            v37);
  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v5 >= 0 )
  {
    GetNativeSystemInfo(&SystemInfo);
    wProcessorArchitecture = SystemInfo.wProcessorArchitecture;
    if ( !SystemInfo.wProcessorArchitecture )
    {
      _RAX = 0x80000000LL;
      __asm { cpuid }
      if ( (unsigned int)_RAX >= 0x80000001 )
      {
        _RAX = 2147483649LL;
        __asm { cpuid }
        if ( (_RDX & 0x20000000) != 0 )
        {
          wProcessorArchitecture = 9;
          SystemInfo.wProcessorArchitecture = 9;
        }
      }
    }
    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
    if ( v5 >= 0 )
    {
      if ( (int)UtilGetDeviceClass((struct CString *)v46) < 0
        || !(unsigned int)CString::IsSet((CString *)v46)
        || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v46[0]), v5 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((struct CString *)v53, (struct CString *)v52, (struct CString *)v51) < 0
          || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v53[0]), v5 >= 0)
          && (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v52[0]), v5 >= 0)
          && ((v18 = UtilRegGetDWORD(
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product",
                       L"Id",
                       v17,
                       (int *)&v55,
                       v38),
               (_DWORD)v55)
           || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid", v18), v5 >= 0))
          && (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v51[0]), v5 >= 0) )
        {
          if ( (int)UtilGetMarkerFileData((struct CString *)v50) < 0
            || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v50[0]), v5 >= 0) )
          {
            v20 = UtilRegGetDWORD(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                    L"10433",
                    v19,
                    0LL,
                    v38);
            if ( !v20 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v20), v5 >= 0) )
            {
              v22 = UtilRegGetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                      L"31",
                      v21,
                      0LL,
                      v39);
              v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v22);
              if ( v5 >= 0 )
              {
                v24 = UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                        L"~MHz",
                        v23,
                        0LL,
                        v40);
                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v24);
                if ( v5 >= 0 )
                {
                  v26 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"4573",
                          v25,
                          0LL,
                          v41);
                  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v26);
                  if ( v5 >= 0 )
                  {
                    v28 = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            L"4572",
                            v27,
                            0LL,
                            v42);
                    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v28);
                    if ( v5 >= 0 )
                    {
                      if ( UtilRegGetString(
                             HKEY_LOCAL_MACHINE,
                             L"Hardware\\Description\\System\\CentralProcessor\\0",
                             L"ProcessorNameString",
                             (const wchar_t *)&pwsz,
                             (struct CString *)v47,
                             1,
                             1) < 0
                        || !(unsigned int)CString::IsSet((CString *)v47)
                        || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v47[0]),
                            v5 >= 0) )
                      {
                        v30 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                L"4575",
                                v29,
                                0LL,
                                v43);
                        v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v30);
                        if ( v5 >= 0 )
                        {
                          v32 = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  L"9290",
                                  v31,
                                  0LL,
                                  v44);
                          v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v32);
                          if ( v5 >= 0 )
                          {
                            if ( UtilRegGetString(
                                   HKEY_LOCAL_MACHINE,
                                   L"Hardware\\Description\\System\\BIOS",
                                   L"SystemSKU",
                                   (const wchar_t *)&pwsz,
                                   (struct CString *)v49,
                                   1,
                                   1) < 0
                              || !(unsigned int)CString::IsSet((CString *)v49)
                              || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bssku", v49[0]),
                                  v5 >= 0) )
                            {
                              if ( UtilRegGetString(
                                     HKEY_LOCAL_MACHINE,
                                     L"System\\CurrentControlSet\\Control\\SystemInformation",
                                     L"ComputerHardwareId",
                                     (const wchar_t *)&pwsz,
                                     (struct CString *)v48,
                                     1,
                                     1) < 0
                                || !(unsigned int)CString::IsSet((CString *)v48)
                                || (v5 = CStringMap::AddToken(
                                           (struct CTpArgumentSet *)((char *)a2 + 8),
                                           L"chid",
                                           v48[0]),
                                    v5 >= 0) )
                              {
                                v34 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        L"12728",
                                        v33,
                                        0LL,
                                        v45);
                                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v34);
                                if ( v5 >= 0 )
                                {
                                  v35 = CheckIptCapability();
                                  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable", v35 != 0);
                                  if ( v5 >= 0 )
                                    v5 = 0;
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
        }
      }
    }
  }
  CString::UnInitialize((CString *)v46, 1);
  CString::UnInitialize((CString *)v47, 1);
  CString::UnInitialize((CString *)v48, 1);
  CString::UnInitialize((CString *)v49, 1);
  CString::UnInitialize((CString *)v50, 1);
  CString::UnInitialize((CString *)v51, 1);
  CString::UnInitialize((CString *)v52, 1);
  CString::UnInitialize((CString *)v53, 1);
  return (unsigned int)v5;
}
