/*
 * XREFs of _lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator() @ 0x180115BE8
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x18009BBB8 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2C48 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800A8270 (-IsDomainMemberMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BAF3C (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x1803BB42C (-IsDeviceAADJoined@@YA_NXZ.c)
 */

__int64 lambda_170ff30bf344ac34fcb934ff6f6c0218_::operator()()
{
  bool v0; // bl
  CDefaultAssociationsProfileHandler *v1; // rcx
  CDefaultAssociationsProfileHandler *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  CDefaultAssociationsProfileHandler *v6; // rcx
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v1, &string) >= 0 )
    v0 = string != 0LL;
  WindowsDeleteString(string);
  if ( v0 && (IsDeviceAADJoined() || IsDomainMemberMode((unsigned int)v2)) )
  {
    v3 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v2);
    if ( v3 < 0 )
    {
      v4 = 538LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  else if ( IsDomainMemberMode((unsigned int)v2) )
  {
    v3 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v6);
    if ( v3 < 0 )
    {
      v4 = 542LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
