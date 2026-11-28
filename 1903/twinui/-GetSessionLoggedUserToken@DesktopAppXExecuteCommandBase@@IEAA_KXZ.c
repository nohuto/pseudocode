/*
 * XREFs of ?GetSessionLoggedUserToken@DesktopAppXExecuteCommandBase@@IEAA_KXZ @ 0x18014D4D8
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014B8B0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C5F0 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014EFAC (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall DesktopAppXExecuteCommandBase::GetSessionLoggedUserToken(
        DesktopAppXExecuteCommandBase *this)
{
  NTSTATUS v1; // eax
  HRESULT v2; // eax
  unsigned __int64 v3; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 userContext; // [rsp+48h] [rbp+10h] BYREF

  processToken.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &processToken,
    0LL);
  v1 = NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0, &processToken.m_ptr);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      0x11Cu,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v1);
    __debugbreak();
  }
  v2 = UMgrQueryUserContext(processToken.m_ptr, &userContext);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x11Du,
      "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
      v2);
    __debugbreak();
  }
  v3 = userContext;
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  return v3;
}
