/*
 * XREFs of ?get_Id@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D8640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1800CE790 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::get_Id(
        SystemSettings::DataModel::CActivationChangePK *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_Activation_ChangeProductKey");
  v4 = WindowsDuplicateString(*v3, a2);
  v5 = v4;
  if ( v4 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
