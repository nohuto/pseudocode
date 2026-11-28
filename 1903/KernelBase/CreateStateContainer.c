/*
 * XREFs of CreateStateContainer @ 0x180072890
 * Callers:
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x18008FD74 (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_d94d0b6a1e99a4a8b18079202d22810f_::operator() @ 0x18008DCBC (_lambda_d94d0b6a1e99a4a8b18079202d22810f_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+28h] BYREF
  int v14; // [rsp+88h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v8 = 0LL;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v14;
  v9[3] = &v13;
  v9[4] = &v8;
  v4 = lambda_d94d0b6a1e99a4a8b18079202d22810f_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError(L"CreateStateContainer", v4);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x4DB, v6, (const char *)v5, v8);
      JUMPOUT(0x180072929LL);
    }
  }
  SetLastError_0((unsigned __int16)v5);
  return v8;
}
