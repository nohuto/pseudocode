/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800346EC
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800CE580 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x180034894 (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@JU_Nil@std@@U45@U45@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CE200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800CE200.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800CE378 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800CE694 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  unsigned int v5; // r8d
  bool v6; // al
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      a3,
      0LL);
    anonymous_namespace_::FodInstaller::StartFodInstall(&v12);
    v4 = v12;
    v6 = wil::handle_wait(*(wil **)(v12 + 80), (void *)0x927C0, v5);
    if ( v6 )
    {
      _m_prefetchw((const void *)(v4 + 88));
      v7 = *(_DWORD *)(v4 + 88);
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 88), v7, v7);
      }
      while ( v8 != v7 );
      v6 = v7 != 0;
    }
    if ( !v6 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        270LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)0x102);
      JUMPOUT(0x18003479ALL);
    }
    if ( v12 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v12);
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      a3,
      1LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13D,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v9);
  }
  return result;
}
