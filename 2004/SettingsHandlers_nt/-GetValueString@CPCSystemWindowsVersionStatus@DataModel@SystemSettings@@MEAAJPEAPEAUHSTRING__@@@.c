/*
 * XREFs of ?GetValueString@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180089000
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  HSTRING v5; // rcx
  HSTRING string; // [rsp+20h] [rbp-238h] BYREF
  const WCHAR *v8; // [rsp+28h] [rbp-230h] BYREF
  _BYTE v9[528]; // [rsp+30h] [rbp-228h] BYREF

  v3 = 0;
  if ( (unsigned int)BrandingLoadString(L"Basebrd", 12LL, v9, 260LL) )
  {
    string = 0LL;
    v8 = (const WCHAR *)v9;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v8);
    v5 = string;
    v3 = v4;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
    if ( (v3 & 0x80000000) != 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
