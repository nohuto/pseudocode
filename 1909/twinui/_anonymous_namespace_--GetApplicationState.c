/*
 * XREFs of _anonymous_namespace_::GetApplicationState @ 0x1802DECEC
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180046528 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z @ 0x1802E2240 (-OnApplicationStateChanged@NotesManager@@EEAAJPEBGW4PLM_STATE_CHANGE@@@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802F8078 (_anonymous_namespace_--TerminateStickyApplication.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001B1EC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::GetApplicationState(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  LPVOID v6; // rbx
  int v7; // eax
  HANDLE CurrentProcess; // rax
  int UserContext; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HANDLE TokenHandle; // [rsp+68h] [rbp+28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  v14[1] = -2LL;
  if ( a2 )
  {
    *a2 = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      return v4;
    }
    v17 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v7 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &SID_ProcessLifetimeManagerControl,
           &GUID_2f3eca0f_a0a7_445b_8f88_f6260a7dac04,
           &v17);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x460,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_18;
    }
    v14[0] = 0LL;
    TokenHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenHandle,
      0LL);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) < 0 )
    {
      UserContext = UMgrQueryUserContext(0LL, v14);
      v10 = retaddr;
      if ( UserContext < 0 )
      {
        v11 = 1131LL;
        goto LABEL_12;
      }
    }
    else
    {
      UserContext = UMgrQueryUserContext(TokenHandle, v14);
      v10 = retaddr;
      if ( UserContext < 0 )
      {
        v11 = 1126LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)UserContext);
      }
    }
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v17 + 24LL))(v17, v14[0], a1, a2);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v12);
    v4 = 0;
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(TokenHandle);
    goto LABEL_17;
  }
  v4 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x456,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80004003LL);
  return v4;
}
