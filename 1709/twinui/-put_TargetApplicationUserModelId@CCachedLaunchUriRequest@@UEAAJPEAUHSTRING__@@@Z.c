/*
 * XREFs of ?put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z @ 0x1801B3040
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    if ( (*(_BYTE *)&this->_configuration & 4) == 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x9Cu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (*(_BYTE *)&this->_configuration & 4) == 0 ? 0x80070005 : 0);
    v2 = Microsoft::WRL::Wrappers::HString::Set(&this->_targetAumid, &str);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x9Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x9Fu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v3);
  }
  return result;
}
