/*
 * XREFs of _anonymous_namespace_::GetApplicationState @ 0x1802DFCBC
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18002B6F8 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x1802E31F0 (-OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802F9018 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::GetApplicationState(const wchar_t *appName, PLM_APPLICATION_STATE *state)
{
  unsigned int v4; // ebx
  int Instance; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v7; // eax
  HANDLE CurrentProcess; // rax
  HRESULT UserContext; // eax
  void *v10; // rcx
  unsigned int v11; // edx
  HRESULT v12; // eax
  unsigned __int64 userContextToken[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > userToken; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPlmDataQuery> plmDataQuery; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceHost; // [rsp+78h] [rbp+38h] BYREF

  userContextToken[1] = -2LL;
  if ( state )
  {
    *state = PAS_UNKNOWN;
    serviceHost.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceHost.ptr_);
    v4 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x45Du,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        Instance);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceHost);
      return v4;
    }
    plmDataQuery.ptr_ = 0LL;
    ptr = serviceHost.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmDataQuery);
    v7 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_ProcessLifetimeManagerControl,
           &GUID_2f3eca0f_a0a7_445b_8f88_f6260a7dac04,
           (void **)&plmDataQuery.ptr_);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x460u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&plmDataQuery);
      goto LABEL_18;
    }
    userContextToken[0] = 0LL;
    userToken.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &userToken,
      0LL);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &userToken.m_ptr) < 0 )
    {
      UserContext = UMgrQueryUserContext(0LL, userContextToken);
      v10 = retaddr;
      if ( UserContext < 0 )
      {
        v11 = 1131;
        goto LABEL_12;
      }
    }
    else
    {
      UserContext = UMgrQueryUserContext(userToken.m_ptr, userContextToken);
      v10 = retaddr;
      if ( UserContext < 0 )
      {
        v11 = 1126;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          v10,
          v11,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          UserContext);
      }
    }
    v12 = plmDataQuery.ptr_->GetApplicationState(plmDataQuery.ptr_, userContextToken[0], appName, state);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x46Du, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v12);
    v4 = 0;
    if ( (unsigned __int64)userToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(userToken.m_ptr);
    goto LABEL_17;
  }
  v4 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x456u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    -2147467261);
  return v4;
}
