/*
 * XREFs of GetSecureSystemAppDataFolder @ 0x18007D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _lambda_08ccff5292e419a9edd7d173462bc7ab_::operator() @ 0x18007D6B0 (_lambda_08ccff5292e419a9edd7d173462bc7ab_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSecureSystemAppDataFolder(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  DWORD v5; // ecx
  unsigned int v6; // r8d
  StateSpace **v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  v8[0] = (StateSpace **)&v10;
  v8[1] = (StateSpace **)&v12;
  v8[2] = (StateSpace **)&v11;
  v3 = lambda_08ccff5292e419a9edd7d173462bc7ab_::operator()(v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v3 != -2147024774 || v11 )
    {
      Logging::LogApiSetError(L"GetSecureSystemAppDataFolder", v3);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7D3,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4);
      if ( (v4 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x7D3, v6, (const char *)0x8007054FLL, (int)v8[0]);
        JUMPOUT(0x18007D859LL);
      }
      v5 = (unsigned __int16)v4;
    }
    else
    {
      v5 = 122;
    }
    SetLastError_0(v5);
    return 0LL;
  }
}
