/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x18008EF34
 * Callers:
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x18008CE20 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     CAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___::Invoke @ 0x1801FB500 (CAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___--Invoke.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x18008F03C (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801FB664 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this)
{
  int v1; // eax
  bool v3; // bl
  bool v4; // si
  HRESULT PolicyInt; // eax
  HRESULT started; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int shouldShowEdpIconsPolicy; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF

  v1 = dword_1805D7480;
  v3 = 1;
  if ( !dword_1805D7480 )
  {
    shouldShowEdpIconsPolicy = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           c_szRegPathEnterpriseChrome,
           c_szEnterpriseTitleBarChromeRegValue,
           0x10u,
           0LL,
           &v11,
           (LPDWORD)&shouldShowEdpIconsPolicy) )
    {
      v1 = 1;
      dword_1805D7480 = 1;
    }
    else
    {
      v1 = 2 - (v11 != 0);
      dword_1805D7480 = v1;
    }
  }
  if ( v1 != 1 )
    return 0LL;
  v4 = (unsigned int)EdpGetIsManaged() != 0;
  shouldShowEdpIconsPolicy = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &shouldShowEdpIconsPolicy);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x92u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      PolicyInt);
    goto LABEL_7;
  }
  if ( !shouldShowEdpIconsPolicy )
LABEL_7:
    v3 = 0;
  if ( v4 == this->m_edpEnforcementEnabled && v3 == this->m_showEdpIconPolicyValue )
    return 0LL;
  this->m_showEdpIconPolicyValue = v3;
  this->m_edpEnforcementEnabled = v4;
  if ( !v4 || !v3 )
  {
    EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    return 0LL;
  }
  started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
  v8 = started;
  if ( started >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x9Cu,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    started);
  return v8;
}
