/*
 * XREFs of ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800870F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005B990 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180080EC8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008BC08 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationLink::get_Description(
        SystemSettings::DataModel::CPCSystemActivationLink *this,
        HSTRING *a2)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rcx
  int v5; // ebx
  HSTRING *v6; // r8
  unsigned int v7; // ebx
  int ResourceStringById; // eax
  const WCHAR *v9; // rax
  HSTRING v10; // rax
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  const WCHAR *v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v17[66]; // [rsp+60h] [rbp-A0h] BYREF

  pv = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_3:
    v4 = v3;
LABEL_14:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_15;
  }
  v5 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 490);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  if ( !v5 )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_About_DefaultActivationPageLink",
                           a2,
                           v6);
    v3 = ResourceStringById;
    if ( ResourceStringById >= 0 )
      goto LABEL_15;
    goto LABEL_13;
  }
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 503);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v7, v17, 260, 2) )
  {
    v3 = -2147024883;
    goto LABEL_3;
  }
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                         (SystemSettings::DataModel *)L"SystemSettings_About_ProSModeActivationPageLink",
                         (const unsigned __int16 *)&pv,
                         v17);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
LABEL_13:
    v4 = (unsigned int)ResourceStringById;
    goto LABEL_14;
  }
  v9 = &pszDefault;
  if ( pv )
    v9 = (const WCHAR *)pv;
  string = 0LL;
  v16 = v9;
  v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v16);
  v10 = string;
  string = 0LL;
  *a2 = v10;
  WindowsDeleteString(0LL);
  if ( (v3 & 0x80000000) != 0 )
    goto LABEL_3;
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( pv )
    CoTaskMemFree(pv);
  return v3;
}
