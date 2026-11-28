/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800445CC
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800EA9E0 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x1800446FC (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180044850 (_anonymous_namespace_--FodInstaller--Install.c)
 */

__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      a3,
      0LL);
    anonymous_namespace_::FodInstaller::Install(v4);
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      a3,
      1LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14C,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v5);
  }
  return result;
}
