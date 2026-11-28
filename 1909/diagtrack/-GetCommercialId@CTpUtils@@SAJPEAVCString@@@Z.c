/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E73F8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801E67D8 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1801F6758 (TelGetLocalAllowTelemetryRegPath.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  int String; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  const wchar_t *LocalAllowTelemetryRegPath; // rax
  wchar_t *v7; // [rsp+48h] [rbp-20h] BYREF
  int v8; // [rsp+50h] [rbp-18h]
  int v9; // [rsp+54h] [rbp-14h]

  v7 = 0LL;
  v9 = 0;
  v8 = 0;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"CommercialId",
             (const wchar_t *)&pwsz,
             (struct CString *)&v7,
             1,
             1);
  if ( String < 0 || !CString::IsSet((CString *)&v7) )
  {
    LocalAllowTelemetryRegPath = (const wchar_t *)TelGetLocalAllowTelemetryRegPath();
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               LocalAllowTelemetryRegPath,
               L"CommercialId",
               (const wchar_t *)&pwsz,
               (struct CString *)&v7,
               1,
               1);
  }
  if ( String >= 0 )
    CString::Copy(this, v7, v3, v4);
  CString::UnInitialize((void **)&v7, 1);
  return (unsigned int)String;
}
