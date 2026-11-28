/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800B62F4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800BA930 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1800B5C60 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1800B5F50 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800B6CC4 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1800B71F0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x1800B8230 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1800B9998 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1800B9D74 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CheckIptCapability @ 0x18023FB10 (CheckIptCapability.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(
        CTpRequestMessage *this,
        struct CTpArgumentSet *a2,
        __int64 a3,
        unsigned int a4)
{
  wchar_t *v5; // rsi
  wchar_t *v6; // r12
  wchar_t *v7; // r15
  wchar_t *v8; // r13
  wchar_t *v9; // r14
  unsigned int DWORD; // eax
  const struct std::nothrow_t *v11; // rdx
  int v12; // ebx
  WORD wProcessorArchitecture; // r8
  int DeviceClass; // eax
  int v15; // ebx
  LSTATUS ValueW; // eax
  int v17; // eax
  unsigned int v18; // r9d
  unsigned int v19; // eax
  unsigned int v20; // r9d
  unsigned int v21; // eax
  unsigned int v22; // r9d
  unsigned int v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // eax
  unsigned int v26; // r9d
  unsigned int v27; // eax
  int String; // eax
  unsigned int v29; // r9d
  unsigned int v30; // eax
  unsigned int v31; // r9d
  unsigned int v32; // eax
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r9d
  unsigned int v36; // eax
  char v37; // al
  int pvData; // [rsp+28h] [rbp-B1h]
  int pvDataa; // [rsp+28h] [rbp-B1h]
  int pvDatab; // [rsp+28h] [rbp-B1h]
  int pvDatac; // [rsp+28h] [rbp-B1h]
  int pvDatad; // [rsp+28h] [rbp-B1h]
  int pvDatae; // [rsp+28h] [rbp-B1h]
  int pvDataf; // [rsp+28h] [rbp-B1h]
  int pvDatag; // [rsp+28h] [rbp-B1h]
  int pvDatah; // [rsp+28h] [rbp-B1h]
  wchar_t *v58[4]; // [rsp+40h] [rbp-99h] BYREF
  wchar_t *v59; // [rsp+60h] [rbp-79h] BYREF
  __int64 v60; // [rsp+68h] [rbp-71h]
  wchar_t *v61; // [rsp+70h] [rbp-69h] BYREF
  __int64 v62; // [rsp+78h] [rbp-61h]
  wchar_t *v63; // [rsp+80h] [rbp-59h] BYREF
  __int64 v64; // [rsp+88h] [rbp-51h]
  wchar_t *v65; // [rsp+90h] [rbp-49h] BYREF
  __int64 v66; // [rsp+98h] [rbp-41h]
  wchar_t *v67[2]; // [rsp+A0h] [rbp-39h] BYREF
  wchar_t *v68[2]; // [rsp+B0h] [rbp-29h] BYREF
  wchar_t *v69[2]; // [rsp+C0h] [rbp-19h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D0h] [rbp-9h] BYREF
  CTpRequestMessage *v71; // [rsp+140h] [rbp+67h] BYREF
  DWORD pcbData; // [rsp+150h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+158h] [rbp+7Fh] BYREF

  v71 = this;
  v5 = 0LL;
  v58[0] = 0LL;
  v58[1] = 0LL;
  v69[0] = 0LL;
  v69[1] = 0LL;
  v68[0] = 0LL;
  v68[1] = 0LL;
  v67[0] = 0LL;
  v67[1] = 0LL;
  v6 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v7 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  v8 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v9 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            a4,
            0LL,
            pvData);
  v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v12 >= 0 )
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
    v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
    if ( v12 >= 0 )
    {
      DeviceClass = UtilGetDeviceClass((wchar_t *)&v59);
      v9 = v59;
      if ( DeviceClass < 0
        || !v59
        || !HIDWORD(v60)
        || (v12 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v59), v12 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((struct CString *)v58, (struct CString *)v69, (struct CString *)v68) < 0 )
          goto LABEL_35;
        v12 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v58[0]);
        if ( v12 >= 0 )
        {
          v12 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v69[0]);
          if ( v12 >= 0 )
          {
            v15 = 0;
            LODWORD(v71) = 0;
            pcbData = 4;
            hkey = HKEY_LOCAL_MACHINE;
            ValueW = RegOpenKeyExW(
                       HKEY_LOCAL_MACHINE,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Product",
                       0,
                       0x101u,
                       &hkey);
            if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"Id", 0x10u, 0LL, &v71, &pcbData)) != 0 )
              v17 = ERROR_HR_FROM_WIN32(ValueW);
            else
              v17 = 0;
            if ( v17 < 0 )
            {
              LODWORD(v71) = 0;
              v15 = 1;
            }
            if ( hkey && hkey != HKEY_LOCAL_MACHINE )
              RegCloseKey(hkey);
            if ( v15 || (v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"productid", (unsigned int)v71), v12 >= 0) )
            {
              v12 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v68[0]);
              if ( v12 >= 0 )
              {
LABEL_35:
                if ( (int)UtilGetMarkerFileData((struct CString *)v67) < 0
                  || (v12 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v67[0]), v12 >= 0) )
                {
                  v19 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"10433",
                          v18,
                          0LL,
                          pvDataa);
                  if ( !v19 || (v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v19), v12 >= 0) )
                  {
                    v21 = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            L"31",
                            v20,
                            0LL,
                            pvDatab);
                    v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v21);
                    if ( v12 >= 0 )
                    {
                      v23 = UtilRegGetDWORD(
                              HKEY_LOCAL_MACHINE,
                              L"Hardware\\Description\\System\\CentralProcessor\\0",
                              L"~MHz",
                              v22,
                              0LL,
                              pvDatac);
                      v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v23);
                      if ( v12 >= 0 )
                      {
                        v25 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                L"4573",
                                v24,
                                0LL,
                                pvDatad);
                        v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v25);
                        if ( v12 >= 0 )
                        {
                          v27 = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  L"4572",
                                  v26,
                                  0LL,
                                  pvDatae);
                          v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v27);
                          if ( v12 >= 0 )
                          {
                            String = UtilRegGetString(
                                       HKEY_LOCAL_MACHINE,
                                       L"Hardware\\Description\\System\\CentralProcessor\\0",
                                       L"ProcessorNameString",
                                       word_1802EBAA0,
                                       (struct CString *)&v61,
                                       1,
                                       1);
                            v8 = v61;
                            if ( String < 0
                              || !v61
                              || !HIDWORD(v62)
                              || (v12 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v61),
                                  v12 >= 0) )
                            {
                              v30 = UtilRegGetDWORD(
                                      HKEY_LOCAL_MACHINE,
                                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                      L"4575",
                                      v29,
                                      0LL,
                                      pvDataf);
                              v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v30);
                              if ( v12 >= 0 )
                              {
                                v32 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        L"9290",
                                        v31,
                                        0LL,
                                        pvDatag);
                                v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v32);
                                if ( v12 >= 0 )
                                {
                                  v33 = UtilRegGetString(
                                          HKEY_LOCAL_MACHINE,
                                          L"Hardware\\Description\\System\\BIOS",
                                          L"SystemSKU",
                                          word_1802EBAA0,
                                          (struct CString *)&v63,
                                          1,
                                          1);
                                  v6 = v63;
                                  if ( v33 < 0
                                    || !v63
                                    || !HIDWORD(v64)
                                    || (v12 = CStringMap::AddToken(
                                                (struct CTpArgumentSet *)((char *)a2 + 8),
                                                L"bssku",
                                                v63),
                                        v12 >= 0) )
                                  {
                                    v34 = UtilRegGetString(
                                            HKEY_LOCAL_MACHINE,
                                            L"System\\CurrentControlSet\\Control\\SystemInformation",
                                            L"ComputerHardwareId",
                                            word_1802EBAA0,
                                            (struct CString *)&v65,
                                            1,
                                            1);
                                    v7 = v65;
                                    if ( v34 < 0
                                      || !v65
                                      || !HIDWORD(v66)
                                      || (v12 = CStringMap::AddToken(
                                                  (struct CTpArgumentSet *)((char *)a2 + 8),
                                                  L"chid",
                                                  v65),
                                          v12 >= 0) )
                                    {
                                      v36 = UtilRegGetDWORD(
                                              HKEY_LOCAL_MACHINE,
                                              L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                              L"12728",
                                              v35,
                                              0LL,
                                              pvDatah);
                                      v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v36);
                                      if ( v12 >= 0 )
                                      {
                                        v37 = CheckIptCapability();
                                        v12 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable", v37 != 0);
                                        if ( v12 >= 0 )
                                          v12 = 0;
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
        v5 = v58[0];
      }
    }
  }
  if ( v9 )
    operator delete(v9, v11);
  if ( v8 )
    operator delete(v8, v11);
  if ( v7 )
    operator delete(v7, v11);
  if ( v6 )
    operator delete(v6, v11);
  if ( v67[0] )
    operator delete(v67[0], v11);
  if ( v68[0] )
    operator delete(v68[0], v11);
  if ( v69[0] )
    operator delete(v69[0], v11);
  if ( v5 )
    operator delete(v5, v11);
  return (unsigned int)v12;
}
