/*
 * XREFs of ?put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z @ 0x1800F1360
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCachedLaunchUriRequest::put_TargetApplicationUserModelId(CCachedLaunchUriRequest *this, HSTRING a2)
{
  int v2; // eax
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  try
  {
    if ( !*((_BYTE *)this + 98) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        *((_BYTE *)this + 98) == 0 ? (const char *)0x80070005LL : 0);
    v2 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 11, &v6);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        162LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA4,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v3);
  }
  return result;
}
