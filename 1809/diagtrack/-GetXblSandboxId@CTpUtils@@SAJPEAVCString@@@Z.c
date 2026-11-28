/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801DD44C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800034C0 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetXblSandboxId(struct CString *this)
{
  HMODULE v2; // rdi
  int String; // ebx
  HMODULE Library; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  FARPROC ProcAddress; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  DWORD pulDeviceFamily; // [rsp+48h] [rbp-49h] BYREF
  wchar_t *v12; // [rsp+50h] [rbp-41h] BYREF
  int v13; // [rsp+58h] [rbp-39h]
  int v14; // [rsp+5Ch] [rbp-35h]
  __int64 v15; // [rsp+60h] [rbp-31h]
  _BYTE v16[56]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+A0h] [rbp+Fh] BYREF
  wchar_t v18[16]; // [rsp+B8h] [rbp+27h] BYREF

  v15 = -2LL;
  v2 = 0LL;
  v12 = 0LL;
  v14 = 0;
  v13 = 0;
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
      if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v16) )
      {
        memset_0(v18, 0, sizeof(v18));
        StringCchPrintfW(v18, 16LL, L"%S", v17);
        CString::Copy((CString *)&v12, v18, v8, v9);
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
               (struct CString *)&v12,
               0,
               1);
    if ( String >= 0 )
      goto LABEL_12;
    CString::Copy((CString *)&v12, (wchar_t *)L"RETAIL", v5, v6);
    String = 0;
  }
  if ( v2 )
    FreeLibrary(v2);
LABEL_12:
  CString::Copy(this, v12, v5, v6);
  CString::UnInitialize((void **)&v12, (const struct std::nothrow_t *)1);
  return (unsigned int)String;
}
