/*
 * XREFs of GetHivePath @ 0x180086880
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_7319efc9afbe57916d5d89d3049e8ded_::operator() @ 0x180086908 (_lambda_7319efc9afbe57916d5d89d3049e8ded_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 GetHivePath(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v4; // ecx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  v9 = a2;
  v8 = a1;
  v6[0] = &v8;
  v6[1] = &v9;
  va_copy((va_list)&v6[2], va1);
  va_copy((va_list)&v6[3], va);
  v2 = lambda_7319efc9afbe57916d5d89d3049e8ded_::operator()(v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v2 != -2147024774 || v10 )
    {
      Logging::LogApiSetError((char *)L"GetHivePath", v2);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        780LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x30C,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v3,
          v6[0]);
        __debugbreak();
      }
      v4 = (unsigned __int16)v3;
    }
    else
    {
      v4 = 122;
    }
    SetLastError_0(v4);
    return 0LL;
  }
}
