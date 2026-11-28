/*
 * XREFs of GetAppDataFolder @ 0x18000C2E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d0443eb6809fb450b584064551bce30f_::operator() @ 0x18000C35C (_lambda_d0443eb6809fb450b584064551bce30f_--operator().c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetAppDataFolder(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  DWORD v5; // ecx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v9 = a1;
  v7[0] = &v9;
  v7[1] = &v11;
  v7[2] = &v10;
  v3 = lambda_d0443eb6809fb450b584064551bce30f_::operator()(v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v3 != -2147024774 || v10 )
    {
      Logging::LogApiSetError((char *)L"GetAppDataFolder", v3);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x292,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v7[0]);
      if ( (v4 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x292,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v4,
          v7[0]);
        __debugbreak();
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
