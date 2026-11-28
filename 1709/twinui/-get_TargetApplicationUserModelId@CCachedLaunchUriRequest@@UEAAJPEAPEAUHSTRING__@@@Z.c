/*
 * XREFs of ?get_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B2A30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::get_TargetApplicationUserModelId(
        CCachedLaunchUriRequest *this,
        HSTRING__ **value)
{
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *value = 0LL;
    v2 = WindowsDuplicateString(this->_targetAumid.hstr_, value);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x96u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x98u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v3);
  }
  return result;
}
