/*
 * XREFs of ?GetProperty@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801874E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // r8d
  signed int LastError; // eax
  int String; // ebx
  __int64 v7; // rdx
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7E28, (const unsigned __int16 *)a3) )
  {
    memset_0(Dst, 0, 0x208uLL);
    if ( !ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", Dst, 0x104u) )
    {
      LastError = GetLastError();
      String = LastError;
      if ( LastError > 0 )
        String = (unsigned __int16)LastError | 0x80070000;
      if ( String >= 0 )
        return (unsigned int)String;
      v7 = 300LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(Dst, a3, v4);
    if ( String < 0 )
    {
      v7 = 301LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
