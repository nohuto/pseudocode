/*
 * XREFs of CreateStateContainer @ 0x18003B820
 * Callers:
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x1800E4D3C (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800183B0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     _lambda_bded44322bcbf04dc8d7e953291a0fa8_::operator() @ 0x18003B898 (_lambda_bded44322bcbf04dc8d7e953291a0fa8_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-58h]
  char *v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  char *v12; // [rsp+98h] [rbp+20h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  int v14; // [rsp+A8h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  LODWORD(v12) = a2;
  v11 = a1;
  v8 = 0LL;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v14;
  v9[3] = &v13;
  v9[4] = &v8;
  v4 = lambda_bded44322bcbf04dc8d7e953291a0fa8_::operator()(v9);
  if ( v4 < 0 )
  {
    LODWORD(v7) = (_DWORD)v12;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x4E8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (__int64)"Persist %u %ws %u",
      v7);
    Logging::LogApiSetError((char *)L"CreateStateContainer", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x4EB,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v6);
      __debugbreak();
    }
  }
  SetLastError_0((unsigned __int16)v4);
  return v8;
}
