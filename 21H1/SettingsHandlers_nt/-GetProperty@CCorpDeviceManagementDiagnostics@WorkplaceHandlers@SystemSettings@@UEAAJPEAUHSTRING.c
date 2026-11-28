/*
 * XREFs of ?GetProperty@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014C180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  signed int LastError; // eax
  int String; // ebx
  __int64 v7; // rdx
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PathDescription", -1, 0) == 2 )
  {
    memset_0(Dst, 0, 0x208uLL);
    if ( !ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", Dst, 0x104u) )
    {
      LastError = GetLastError();
      String = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        String = LastError;
      if ( String >= 0 )
        return (unsigned int)String;
      v7 = 300LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(Dst, a3);
    if ( String < 0 )
    {
      v7 = 301LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
