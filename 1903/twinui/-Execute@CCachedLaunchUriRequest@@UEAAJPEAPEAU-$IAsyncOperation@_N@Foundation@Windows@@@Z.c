/*
 * XREFs of ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180158B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x18015D784 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::Execute(
        CCachedLaunchUriRequest *this,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  HRESULT v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *operation = 0LL;
  v2 = CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(this, operation);
  try
  {
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0xBD7u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xBD9u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v3);
  }
  return result;
}
