/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801E7678
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6818 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801E6A58 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6AD4 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1801F69D8 (TelGetLocalAllowTelemetryRegPath.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  int String; // ebx
  const wchar_t *LocalAllowTelemetryRegPath; // rax
  wchar_t *v5; // [rsp+48h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]

  v5 = 0LL;
  v7 = 0;
  v6 = 0;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             (const wchar_t *)L"CommercialId",
             (const wchar_t *)&pwsz,
             (struct CString *)&v5,
             1,
             1);
  if ( String < 0 || !CString::IsSet((CString *)&v5) )
  {
    LocalAllowTelemetryRegPath = (const wchar_t *)TelGetLocalAllowTelemetryRegPath();
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               LocalAllowTelemetryRegPath,
               (const wchar_t *)L"CommercialId",
               (const wchar_t *)&pwsz,
               (struct CString *)&v5,
               1,
               1);
  }
  if ( String >= 0 )
    CString::Copy(this, v5);
  CString::UnInitialize((void **)&v5, 1);
  return (unsigned int)String;
}
