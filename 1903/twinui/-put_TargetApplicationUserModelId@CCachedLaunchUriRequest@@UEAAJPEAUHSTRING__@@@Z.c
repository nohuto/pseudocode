/*
 * XREFs of ?put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z @ 0x1801669E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::put_TargetApplicationUserModelId(
        CCachedLaunchUriRequest *this,
        HSTRING__ *value)
{
  HRESULT v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING__ *str; // [rsp+48h] [rbp+10h] BYREF

  str = value;
  try
  {
    if ( !this->_configuration.AllowOverrideTarget )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x10Au,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        !this->_configuration.AllowOverrideTarget ? 0x80070005 : 0);
    v2 = Microsoft::WRL::Wrappers::HString::Set(&this->_targetAumid, &str);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x10Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x10Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v3);
  }
  return result;
}
