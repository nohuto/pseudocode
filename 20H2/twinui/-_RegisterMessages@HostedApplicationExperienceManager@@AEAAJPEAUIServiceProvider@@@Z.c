/*
 * XREFs of ?_RegisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180085D64
 * Callers:
 *     ?SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180085830 (-SubscribeToServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::_RegisterMessages(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int LastError; // ebx
  UINT v6; // eax
  const char *v7; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v11);
  LastError = v4;
  if ( v4 < 0 )
  {
    v9 = 1250LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_5;
  }
  v6 = RegisterWindowMessageW(L"HostedApplicationExperienceManager.ResetActivationTimeoutPolicyMessage");
  HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage = v6;
  if ( !v6 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4E6,
                  (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  v7);
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, char *))(*(_QWORD *)v11 + 24LL))(
         v11,
         v6,
         ((unsigned __int64)this + 128) & -(__int64)(this != 0LL),
         (char *)this + 244);
  LastError = v4;
  if ( v4 < 0 )
  {
    v9 = 1255LL;
    goto LABEL_9;
  }
  LastError = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  return LastError;
}
