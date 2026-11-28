/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800EB3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x18004479C (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--DriverInstaller_.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18004483C (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x18004496C (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(__int64 *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v3 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_((__int64)a1, a2, *a1);
    if ( v3 >= 0 )
    {
      v7 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_(v5, v4, *a1);
      v8 = *a1;
      if ( v7 >= 0 )
      {
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v8,
          6,
          0);
        v10 = (std::_Ref_count_base *)a1[1];
        if ( v10 )
          std::_Ref_count_base::_Decref(v10);
      }
      else
      {
        std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
          v8,
          5,
          v7);
        v9 = (std::_Ref_count_base *)a1[1];
        if ( v9 )
          std::_Ref_count_base::_Decref(v9);
      }
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        *a1,
        2,
        v3);
      v6 = (std::_Ref_count_base *)a1[1];
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
    }
    operator delete(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x188,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v11);
  }
  return result;
}
