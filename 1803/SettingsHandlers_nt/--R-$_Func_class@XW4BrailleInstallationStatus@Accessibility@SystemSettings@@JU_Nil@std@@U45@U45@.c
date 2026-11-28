/*
 * XREFs of ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x18002FDB8
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x18002FBF8 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--DriverInstaller_.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18002FC90 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800C38C0 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800185FC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v3 + 16LL))(v3, &v5, &v6);
}
