/*
 * XREFs of OpenStateExplicitForUserSidString @ 0x18007F040
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_f19b6cf5df6e37e0d0efcf19544da69d_::operator() @ 0x18008E120 (_lambda_f19b6cf5df6e37e0d0efcf19544da69d_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OpenStateExplicitForUserSidString(__int64 a1, __int64 a2)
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
  v2 = lambda_f19b6cf5df6e37e0d0efcf19544da69d_::operator()(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(L"OpenStateExplicitForUserSidString", v2);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0xA2, v5, (const char *)v3, v6[0]);
      JUMPOUT(0x1800B45AALL);
    }
  }
  SetLastError_0((unsigned __int16)v3);
  return v10;
}
