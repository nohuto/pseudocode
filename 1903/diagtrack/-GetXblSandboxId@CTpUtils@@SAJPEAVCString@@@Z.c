/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E78B0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180003370 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetXblSandboxId(struct CString *this)
{
  HMODULE v2; // rdi
  int String; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  DWORD pulDeviceFamily; // [rsp+48h] [rbp-49h] BYREF
  wchar_t *v8; // [rsp+50h] [rbp-41h] BYREF
  int v9; // [rsp+58h] [rbp-39h]
  int v10; // [rsp+5Ch] [rbp-35h]
  __int64 v11; // [rsp+60h] [rbp-31h]
  _BYTE v12[56]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v13[24]; // [rsp+A0h] [rbp+Fh] BYREF
  wchar_t v14[16]; // [rsp+B8h] [rbp+27h] BYREF

  v11 = -2LL;
  v2 = 0LL;
  v8 = 0LL;
  v10 = 0;
  v9 = 0;
  String = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 )
  {
    Library = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
    v2 = Library;
    if ( !Library )
    {
      String = -2147467263;
      goto LABEL_12;
    }
    ProcAddress = GetProcAddress(Library, "GetSystemXboxLiveInfo");
    if ( ProcAddress )
    {
      if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v12) )
      {
        memset_0(v14, 0, sizeof(v14));
        StringCchPrintfW(v14, 16LL, L"%S", v13);
        CString::Copy((CString *)&v8, v14);
      }
    }
    else
    {
      String = -2147467263;
    }
  }
  else
  {
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\XboxLive",
               (const wchar_t *)L"Sandbox",
               L"RETAIL",
               (struct CString *)&v8,
               0,
               1);
    if ( String >= 0 )
      goto LABEL_12;
    CString::Copy((CString *)&v8, (wchar_t *)L"RETAIL");
    String = 0;
  }
  if ( v2 )
    FreeLibrary(v2);
LABEL_12:
  CString::Copy(this, v8);
  CString::UnInitialize((void **)&v8, 1);
  return (unsigned int)String;
}
