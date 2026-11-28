/*
 * XREFs of GetPublisherCacheFolder @ 0x1800DFFF0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_67ea006e09076feeee36a224f23880fe_::operator() @ 0x1800DF700 (_lambda_67ea006e09076feeee36a224f23880fe_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPublisherCacheFolder(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v6; // ecx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+30h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v10 = a1;
  v8[0] = &v10;
  v8[1] = &v11;
  v8[2] = &v13;
  v8[3] = &v12;
  v4 = lambda_67ea006e09076feeee36a224f23880fe_::operator()((__int64)v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v4 != -2147024774 || v12 )
    {
      Logging::LogApiSetError((char *)L"GetPublisherCacheFolder", v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        366LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          366LL,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v5);
        __debugbreak();
      }
      v6 = (unsigned __int16)v5;
    }
    else
    {
      v6 = 122;
    }
    SetLastError_0(v6);
    return 0LL;
  }
}
