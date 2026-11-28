/*
 * XREFs of ?GetCallingProcessId@UserAwareCallerIdentity@@YAJPEAK@Z @ 0x18015927C
 * Callers:
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159164 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159304 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UserAwareCallerIdentity::GetCallingProcessId(UserAwareCallerIdentity *this, unsigned int *a2)
{
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx
  DWORD CurrentProcessId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int Pid; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)this = 0;
  Pid = 0;
  v3 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  v4 = v3;
  if ( v3 == 1725 )
  {
    CurrentProcessId = GetCurrentProcessId();
  }
  else
  {
    if ( v3 >= 1 )
      v4 = (unsigned __int16)v3 | 0x80010000;
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38,
        (__int64)"internal\\onecoreuapbase\\inc\\userawarecalleridentity.h",
        (const char *)v4);
      return v4;
    }
    CurrentProcessId = Pid;
  }
  *(_DWORD *)this = CurrentProcessId;
  return 0LL;
}
