/*
 * XREFs of ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801DD218
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801DC338 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801DC580 (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetCommercialId(struct CString *this)
{
  int String; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  wchar_t *v6; // [rsp+48h] [rbp-20h] BYREF
  int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (const wchar_t *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             L"CommercialId",
             (const wchar_t *)&pwsz,
             (struct CString *)&v6,
             1,
             1);
  if ( String < 0 || !CString::IsSet((CString *)&v6) )
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               (const wchar_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
               L"CommercialId",
               (const wchar_t *)&pwsz,
               (struct CString *)&v6,
               1,
               1);
  if ( String >= 0 )
    CString::Copy(this, v6, v3, v4);
  CString::UnInitialize((void **)&v6, (const struct std::nothrow_t *)1);
  return (unsigned int)String;
}
