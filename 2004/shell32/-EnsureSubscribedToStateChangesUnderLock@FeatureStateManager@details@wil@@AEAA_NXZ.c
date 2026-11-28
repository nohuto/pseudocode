/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18003A1D8
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180039C00 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 * Callees:
 *     ?wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x18003A478 (-wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18003A530 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18003A62C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801B8918 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1801C3470 (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

char __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details::FeatureStateManager *this,
        const struct __WIL__WNF_TYPE_ID *a2,
        const void *a3)
{
  _QWORD *v3; // rbx
  char v4; // di
  int v6; // r15d
  int (*ProcAddress)(void (*)(void *), void *, unsigned __int64 *, void **); // rax
  HMODULE ModuleHandleW; // rax
  int v9; // eax
  wil::details **v10; // r14
  wil::details *v11; // r12
  unsigned int v12; // r13d
  __int64 v13; // rbx
  struct __WIL__WNF_USER_SUBSCRIPTION *v14; // rdx
  int v15; // eax
  wil::details **v16; // r14
  FARPROC v17; // rax
  HMODULE NtDllModuleHandle; // rax
  wil::details *v19; // r12
  unsigned int v20; // r13d
  __int64 v21; // rbx
  struct __WIL__WNF_USER_SUBSCRIPTION *v22; // rdx
  FARPROC v23; // rax
  HMODULE v24; // rax
  _BYTE v26[4]; // [rsp+58h] [rbp-9h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp-5h]
  unsigned int v28; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v29; // [rsp+64h] [rbp+3h] BYREF
  _DWORD v30[2]; // [rsp+68h] [rbp+7h] BYREF
  unsigned int v31; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+78h] [rbp+17h] BYREF
  __int64 v33; // [rsp+80h] [rbp+1Fh] BYREF

  v3 = (_QWORD *)((char *)this + 88);
  v4 = 0;
  v6 = -1073741511;
  if ( *((_QWORD *)this + 11) )
  {
    v9 = 0;
  }
  else
  {
    ProcAddress = g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
    *v3 = 0LL;
    if ( ProcAddress )
      goto LABEL_7;
    ModuleHandleW = g_wil_details_ntdllModuleHandle;
    if ( !g_wil_details_ntdllModuleHandle )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      g_wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = (int (*)(void (*)(void *), void *, unsigned __int64 *, void **))GetProcAddress(
                                                                                    ModuleHandleW,
                                                                                    "RtlRegisterFeatureConfigurationChangeNotification");
    g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = ProcAddress;
    if ( ProcAddress )
LABEL_7:
      v9 = ((__int64 (__fastcall *)(void (__fastcall *)(void *), wil::details::FeatureStateManager *, _QWORD, _QWORD *))ProcAddress)(
             _lambda_1ad7ecfab602a777ecf020873216a663_::_lambda_invoker_cdecl_,
             this,
             0LL,
             v3);
    else
      v9 = -1073741511;
  }
  if ( !v9 )
  {
    v10 = (wil::details **)((char *)this + 72);
    v32 = 0x418A073AA3BC7C75LL;
    if ( *((_QWORD *)this + 9) )
    {
      v15 = 0;
    }
    else
    {
      v28 = 0;
      v31 = 0;
      wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v32, a2, a3, &v28, 0LL, &v31);
      v11 = *v10;
      v12 = v28;
      v13 = v32;
      if ( *v10 )
      {
        LOBYTE(v30[0]) = 0;
        v30[1] = GetLastError();
        wil::details::UnsubscribeWilWnf(v11, v14);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v30);
      }
      *v10 = 0LL;
      v15 = wil_details_RtlSubscribeWnfStateChangeNotification(
              (char *)this + 72,
              v13,
              v12,
              &_lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
              this);
    }
    if ( !v15 )
    {
      v16 = (wil::details **)((char *)this + 80);
      v33 = 0x418A073AA3BC88F5LL;
      if ( *((_QWORD *)this + 10) )
      {
        v6 = 0;
      }
      else
      {
        v17 = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
        v29 = 0;
        v30[0] = 0;
        if ( g_wil_details_pfnNtQueryWnfStateData
          || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
              v17 = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
              (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))v17) != 0LL) )
        {
          ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, unsigned int *, _QWORD, _DWORD *))v17)(
            &v33,
            0LL,
            0LL,
            &v29,
            0LL,
            v30);
        }
        v19 = *v16;
        v20 = v29;
        v21 = v33;
        if ( *v16 )
        {
          v26[0] = 0;
          LastError = GetLastError();
          wil::details::UnsubscribeWilWnf(v19, v22);
          wil::last_error_context::~last_error_context((wil::last_error_context *)v26);
        }
        v23 = (FARPROC)g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
        *v16 = 0LL;
        if ( v23
          || (v24 = wil_details_GetNtDllModuleHandle(),
              v23 = GetProcAddress(v24, "RtlSubscribeWnfStateChangeNotification"),
              (g_wil_details_pfnRtlSubscribeWnfStateChangeNotification = (int (__high *)(struct __WIL__WNF_USER_SUBSCRIPTION **, struct __WIL__WNF_STATE_NAME, unsigned int, int (__high *)(struct __WIL__WNF_STATE_NAME, unsigned int, struct __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int), void *, struct __WIL__WNF_TYPE_ID *, unsigned int, unsigned int))v23) != 0LL) )
        {
          v6 = ((__int64 (__fastcall *)(char *, __int64, _QWORD, void *, wil::details::FeatureStateManager *, _QWORD, _DWORD, _DWORD))v23)(
                 (char *)this + 80,
                 v21,
                 v20,
                 &_lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
                 this,
                 0LL,
                 0,
                 0);
        }
      }
      if ( !v6 )
        return 1;
    }
  }
  return v4;
}
