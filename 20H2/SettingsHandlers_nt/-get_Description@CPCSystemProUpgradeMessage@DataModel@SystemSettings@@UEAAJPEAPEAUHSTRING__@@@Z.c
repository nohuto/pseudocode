/*
 * XREFs of ?get_Description@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180086570
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800815A8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008D0D8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_Description(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        HSTRING *a2)
{
  unsigned __int32 v3; // ebx
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  const WCHAR *v7; // rax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h]
  __int64 v12; // [rsp+50h] [rbp-B8h]
  const WCHAR *v13; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v14[66]; // [rsp+68h] [rbp-A0h] BYREF

  pv = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( !a2 )
  {
    v3 = -2147024809;
    goto LABEL_10;
  }
  LOWORD(v14[0]) = 0;
  v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 503);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v4, v14, 260, 0) )
  {
    v3 = -2147024883;
    goto LABEL_10;
  }
  v11 = -1LL;
  v12 = -1LL;
  v5 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
         (SystemSettings::DataModel *)L"SystemSettings_PCSystem_ProfessionalUpgradeMessageDescription",
         (const unsigned __int16 *)&pv,
         v14);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_12;
  }
  v7 = &pszDefault;
  string = 0LL;
  if ( pv )
    v7 = (const WCHAR *)pv;
  v13 = v7;
  v3 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v13);
  *a2 = string;
  string = 0LL;
  WindowsDeleteString(0LL);
  if ( (v3 & 0x80000000) != 0 )
  {
LABEL_10:
    v6 = v3;
    goto LABEL_11;
  }
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( pv )
    CoTaskMemFree(pv);
  return v3;
}
