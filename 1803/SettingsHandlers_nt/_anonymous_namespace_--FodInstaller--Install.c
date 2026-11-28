/*
 * XREFs of _anonymous_namespace_::FodInstaller::Install @ 0x18002FEF4
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18002FC90 (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C3580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800C3580.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800C36D0 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 */

// Hidden C++ exception states: #wind=1
char anonymous_namespace_::FodInstaller::Install()
{
  __int64 v0; // rbx
  DWORD v1; // eax
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  anonymous_namespace_::FodInstaller::StartFodInstall(&v6);
  v0 = v6;
  v1 = WaitForSingleObjectEx(*(HANDLE *)(v6 + 80), 0x927C0u, 0);
  if ( v1 == 258 )
  {
    result = 0;
  }
  else
  {
    if ( v1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x967,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x102);
      __debugbreak();
    }
    _m_prefetchw((const void *)(v0 + 88));
    v2 = *(_DWORD *)(v0 + 88);
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v0 + 88), v2, v2);
    }
    while ( v3 != v2 );
    result = v2 != 0;
  }
  if ( !result )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)0x102);
    __debugbreak();
  }
  if ( v6 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release();
  return result;
}
