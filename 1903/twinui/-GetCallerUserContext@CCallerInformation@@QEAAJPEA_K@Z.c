/*
 * XREFs of ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x18033F7A4
 * Callers:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180084BC0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCallerInformation::GetCallerUserContext(CCallerInformation *this, unsigned __int64 *userContext)
{
  int CallingProcessHandle; // eax
  int LastError; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  const char *v7; // r9
  int v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > callingProcess; // [rsp+48h] [rbp+10h] BYREF

  *userContext = 0LL;
  callingProcess.m_ptr = 0LL;
  processToken.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &callingProcess,
    0LL);
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           0x1000u,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           &callingProcess.m_ptr);
  LastError = 0;
  if ( CallingProcessHandle < 0 )
    LastError = CallingProcessHandle;
  if ( LastError < 0 )
  {
    v5 = LastError;
    v6 = 179;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "internal\\onecoreuapshell\\inc\\Picker.h", v5);
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &processToken,
    0LL);
  if ( !OpenProcessToken(callingProcess.m_ptr, 8u, &processToken.m_ptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0xB4u,
                  "internal\\onecoreuapshell\\inc\\Picker.h",
                  v7);
    goto LABEL_11;
  }
  v8 = UMgrQueryUserContext(processToken.m_ptr, userContext);
  LastError = v8;
  if ( v8 < 0 )
  {
    v5 = v8;
    v6 = 181;
    goto LABEL_9;
  }
  LastError = 0;
LABEL_11:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  if ( (unsigned __int64)callingProcess.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(callingProcess.m_ptr);
  return (unsigned int)LastError;
}
