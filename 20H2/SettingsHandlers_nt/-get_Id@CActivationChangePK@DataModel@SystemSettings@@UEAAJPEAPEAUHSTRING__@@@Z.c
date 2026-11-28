/*
 * XREFs of ?get_Id@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180083800
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::get_Id(
        SystemSettings::DataModel::CActivationChangePK *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsCreateStringReference(L"SystemSettings_Activation_ChangeProductKey", 0x2Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = WindowsDuplicateString(string, a2);
  v4 = v3;
  if ( v3 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v3);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
