/*
 * XREFs of OpenStateExplicitForUserSid @ 0x180008370
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_::operator() @ 0x1800083CC (_lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000CFA4 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OpenStateExplicitForUserSid(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  v10 = 0LL;
  v6[0] = &v8;
  v6[1] = &v9;
  v6[2] = &v10;
  v2 = lambda_dfff7f03d4eeb29ba7545ad6a40a5f7b_::operator()(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"OpenStateExplicitForUserSid", v2);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x81, v5, (const char *)v3, v6[0]);
      JUMPOUT(0x18009D15ELL);
    }
  }
  SetLastError_0((unsigned __int16)v3);
  return v10;
}
