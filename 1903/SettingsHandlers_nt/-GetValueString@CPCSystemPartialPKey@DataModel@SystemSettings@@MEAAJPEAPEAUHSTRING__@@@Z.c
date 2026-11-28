/*
 * XREFs of ?GetValueString@CPCSystemPartialPKey@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F20A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F0D20 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::GetValueString(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        HSTRING *a2)
{
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  WCHAR sourceString[520]; // [rsp+20h] [rbp-428h] BYREF

  memset_0(sourceString, 0, sizeof(sourceString));
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  if ( Current == (struct SystemSettings::DataModel::CActivationStateSingleton *)-228LL || !*((_WORD *)Current + 114) )
  {
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Activation_NoPKeyFound",
                           a2,
                           v4);
  }
  else
  {
    ResourceStringById = StringCchPrintfW((wchar_t *)sourceString, 520LL, L"XXXXX-XXXXX-XXXXX-XXXXX-%s");
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
LABEL_7:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      goto LABEL_8;
    }
    ResourceStringById = WindowsCreateString(sourceString, 0x208u, a2);
  }
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
    goto LABEL_7;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
