/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18006B4D0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800675A8 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18006DFD8 (TelGetLocalAllowTelemetryRegPath.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  const struct std::nothrow_t *v2; // rdx
  int String; // edi
  wchar_t *v4; // rbx
  const wchar_t *LocalAllowTelemetryRegPath; // rax
  wchar_t *v7; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp-10h]
  int v9; // [rsp+4Ch] [rbp-Ch]

  v7 = 0LL;
  v9 = 0;
  v8 = 0;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             (const wchar_t *)L"CommercialId",
             word_1802E8084,
             (struct CString *)&v7,
             1,
             1);
  if ( String < 0 || (v4 = v7) == 0LL || !v9 )
  {
    LocalAllowTelemetryRegPath = (const wchar_t *)TelGetLocalAllowTelemetryRegPath();
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               LocalAllowTelemetryRegPath,
               (const wchar_t *)L"CommercialId",
               word_1802E8084,
               (struct CString *)&v7,
               1,
               1);
    v4 = v7;
  }
  if ( String >= 0 )
    CString::Copy(this, v4);
  if ( v4 )
    operator delete(v4, v2);
  return (unsigned int)String;
}
