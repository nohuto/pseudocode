/*
 * XREFs of GetStateFolder @ 0x1800749E0
 * Callers:
 *     _lambda_005b23434ecc78b7a1babe0b05a4cb8f_::operator() @ 0x18008FC60 (_lambda_005b23434ecc78b7a1babe0b05a4cb8f_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_1767ce92012618ca4b21bf53e28f3fa9_::operator() @ 0x18008CF0C (_lambda_1767ce92012618ca4b21bf53e28f3fa9_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 GetStateFolder(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v5; // ecx
  unsigned int v6; // r8d
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF
  __int64 v11; // [rsp+70h] [rbp+28h] BYREF
  va_list va; // [rsp+70h] [rbp+28h]
  va_list va1; // [rsp+78h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  v10 = a2;
  v9 = a1;
  v7[0] = &v9;
  v7[1] = &v10;
  va_copy((va_list)&v7[2], va1);
  va_copy((va_list)&v7[3], va);
  v2 = lambda_1767ce92012618ca4b21bf53e28f3fa9_::operator()(v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 != -2147024774 || v11 )
    {
      Logging::LogApiSetError(L"GetStateFolder", v2);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x114, v6, (const char *)v3, v7[0]);
        __debugbreak();
      }
      v5 = (unsigned __int16)v3;
    }
    else
    {
      v5 = 122;
    }
    SetLastError_0(v5);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
