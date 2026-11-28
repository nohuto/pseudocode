/*
 * XREFs of GetSystemAppDataKey @ 0x180075830
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     _lambda_ce4f92f18cfd76ff0ed0b9e2d1ba15db_::operator() @ 0x18008E4F8 (_lambda_ce4f92f18cfd76ff0ed0b9e2d1ba15db_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v6; // ecx
  unsigned int v8; // r8d
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v9[0] = &v11;
  v9[1] = &v14;
  v9[2] = &v13;
  v9[3] = &v12;
  v4 = lambda_ce4f92f18cfd76ff0ed0b9e2d1ba15db_::operator()(v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v4 != -2147024774 || v13 )
    {
      Logging::LogApiSetError(L"GetSystemAppDataKey", v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D9,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x2D9, v8, (const char *)v5, v9[0]);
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
