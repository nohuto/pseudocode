/*
 * XREFs of _anonymous_namespace_::FodInstaller::Install @ 0x180044850
 * Callers:
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800445CC (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA6F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbs_ea_1800EA6F0.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800EA7F4 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EAAF4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char anonymous_namespace_::FodInstaller::Install()
{
  __int64 v0; // rbx
  unsigned int v1; // r8d
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  anonymous_namespace_::FodInstaller::StartFodInstall(&v6);
  v0 = v6;
  if ( !wil::handle_wait(*(wil **)(v6 + 80), (void *)0x927C0, v1) )
    goto LABEL_6;
  _m_prefetchw((const void *)(v0 + 88));
  v2 = *(_DWORD *)(v0 + 88);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(v0 + 88), v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    result = 0;
  else
LABEL_6:
    result = 1;
  if ( result )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      271LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)0x102);
    __debugbreak();
  }
  if ( v6 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v6);
  return result;
}
