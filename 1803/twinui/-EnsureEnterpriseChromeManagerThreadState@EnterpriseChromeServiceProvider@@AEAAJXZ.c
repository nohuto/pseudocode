/*
 * XREFs of ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801886DC
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5902debfc1c575166167ab27031810ca___::Invoke @ 0x180188820 (CAsyncCallbackWithLambda__lambda_5902debfc1c575166167ab27031810ca___--Invoke.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180188870 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180188C74 (-StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x180188F04 (-StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(
        EnterpriseChromeServiceProvider *this,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  char v5; // bl
  char v6; // si
  int PolicyInt; // eax
  int started; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF

  v3 = dword_18055ADA8;
  v5 = 1;
  if ( !dword_18055ADA8 )
  {
    v12 = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\EnterpriseChrome",
           L"TitleBarChrome",
           0x10u,
           0LL,
           &v13,
           &v12) )
    {
      v3 = 1;
      dword_18055ADA8 = 1;
    }
    else
    {
      v3 = 2 - (v13 != 0);
      dword_18055ADA8 = v3;
    }
  }
  if ( v3 != 1 )
    return 0LL;
  v6 = (unsigned int)EdpGetIsManaged(this, a2, a3) != 0;
  v12 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v12);
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)PolicyInt);
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  if ( !v12 )
    goto LABEL_9;
LABEL_10:
  if ( v6 != *((_BYTE *)this + 184) || v5 != *((_BYTE *)this + 185) )
  {
    *((_BYTE *)this + 185) = v5;
    *((_BYTE *)this + 184) = v6;
    if ( v6 && v5 )
    {
      started = EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(this);
      v9 = started;
      if ( started < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          156LL,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
          (const char *)(unsigned int)started);
        return v9;
      }
    }
    else
    {
      EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(this);
    }
  }
  return 0LL;
}
