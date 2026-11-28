/*
 * XREFs of _lambda_70fa842abc462ac3153f74ccca7336b1_::operator() @ 0x180115440
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180066E40 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180040C98 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x180047DA8 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x18004CEA0 (-IsDomainMemberMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1803BA8C8 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?IsDeviceAADJoined@@YA_NXZ @ 0x1803BADB8 (-IsDeviceAADJoined@@YA_NXZ.c)
 */

__int64 lambda_70fa842abc462ac3153f74ccca7336b1_::operator()()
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
      v4 = 549LL;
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
      v4 = 553LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
