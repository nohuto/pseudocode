/*
 * XREFs of PublishStateChangeNotification @ 0x1800E0480
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180046B7C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_c8911cbbf5b3cbbc0a8a2bd156b4d314_::operator() @ 0x1800DF904 (_lambda_c8911cbbf5b3cbbc0a8a2bd156b4d314_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDDC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublishStateChangeNotification(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  WNF_STATE_NAME **v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  v6 = (WNF_STATE_NAME **)&v5;
  v1 = lambda_c8911cbbf5b3cbbc0a8a2bd156b4d314_::operator()(&v6);
  v2 = v1;
  if ( v1 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"PublishStateChangeNotification", v1);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1089LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        1089LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v2);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v2);
    return 0LL;
  }
}
