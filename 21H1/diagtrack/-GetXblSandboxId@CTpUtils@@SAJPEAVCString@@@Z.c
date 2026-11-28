/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B5B8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180066DD4 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetXblSandboxId(struct CString *this)
{
  HMODULE v2; // rsi
  wchar_t *v3; // rdi
  int String; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  const struct std::nothrow_t *v7; // rdx
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-59h] BYREF
  wchar_t *v10; // [rsp+48h] [rbp-51h] BYREF
  int v11; // [rsp+50h] [rbp-49h]
  int v12; // [rsp+54h] [rbp-45h]
  _BYTE v13[56]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v14[24]; // [rsp+98h] [rbp-1h] BYREF
  wchar_t v15[8]; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v16; // [rsp+C0h] [rbp+27h]

  v2 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v12 = 0;
  v11 = 0;
  String = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 )
  {
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\XboxLive",
               (const wchar_t *)L"Sandbox",
               L"RETAIL",
               (struct CString *)&v10,
               0,
               1);
    if ( String >= 0 )
    {
      v3 = v10;
      goto LABEL_14;
    }
    CString::Copy((CString *)&v10, L"RETAIL");
    String = 0;
    goto LABEL_10;
  }
  Library = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
  v2 = Library;
  if ( !Library )
  {
    String = -2147467263;
    goto LABEL_14;
  }
  ProcAddress = GetProcAddress(Library, "GetSystemXboxLiveInfo");
  if ( !ProcAddress )
  {
    String = -2147467263;
    goto LABEL_11;
  }
  if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v13) )
  {
    *(_OWORD *)v15 = 0LL;
    v16 = 0LL;
    StringCchPrintfW(v15, 0x10uLL, (wchar_t *)L"%S", v14);
    CString::Copy((CString *)&v10, v15);
LABEL_10:
    v3 = v10;
  }
LABEL_11:
  if ( v2 )
    FreeLibrary(v2);
LABEL_14:
  CString::Copy(this, v3);
  if ( v3 )
    operator delete(v3, v7);
  return (unsigned int)String;
}
