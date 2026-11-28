/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000B97C
 * Callers:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000B76C (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800DD528 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802F2E70 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x1803C9DE8 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x1803C9E74 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x1803C9F60 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1803C9F7C (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ @ 0x18000BA60 (-_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ @ 0x180093058 (--1-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(unsigned int a1, int a2, HANDLE *a3)
{
  unsigned int v4; // edi
  HRESULT v7; // eax
  int v8; // ebx
  CallerIdentity *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppInterface; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  ppInterface = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppInterface);
  v7 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( v7 != -2147417833 )
    {
      v10 = (unsigned int)v7;
      v11 = 92LL;
      goto LABEL_10;
    }
    *a3 = GetCurrentProcess();
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, HANDLE *))(*(_QWORD *)ppInterface + 24LL))(ppInterface, a1, a3);
    if ( v8 < 0 )
      goto LABEL_11;
  }
  if ( a2 == 1 )
  {
    CallerIdentity::_EnsureRuntimeBrokerPID(v9);
    if ( GetProcessId(*a3) == CallerIdentity::g_dwRuntimeBrokerProcessId )
    {
      CloseHandle(*a3);
      v8 = -2147467259;
      *a3 = 0LL;
      v10 = 2147500037LL;
      v11 = 102LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
        (const char *)v10,
        v13);
LABEL_11:
      v4 = v8;
    }
  }
  Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>(&ppInterface);
  return v4;
}
