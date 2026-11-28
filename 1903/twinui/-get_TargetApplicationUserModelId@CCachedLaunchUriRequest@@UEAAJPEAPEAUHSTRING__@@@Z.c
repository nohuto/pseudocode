/*
 * XREFs of ?get_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180166320
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::get_TargetApplicationUserModelId(
        CCachedLaunchUriRequest *this,
        HSTRING__ **value)
{
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *value = 0LL;
  v2 = WindowsDuplicateString(this->_targetAumid.hstr_, value);
  try
  {
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x104u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x106u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v3);
  }
  return result;
}
