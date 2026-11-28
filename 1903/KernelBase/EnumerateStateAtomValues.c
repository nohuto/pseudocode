/*
 * XREFs of EnumerateStateAtomValues @ 0x18000AED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_e95423b135501ba47d252f966266dac2_::operator() @ 0x18008E06C (_lambda_e95423b135501ba47d252f966266dac2_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumerateStateAtomValues(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  DWORD v6; // ecx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = a1;
  v8[0] = &v10;
  v8[1] = &v12;
  v8[2] = &v11;
  v3 = lambda_e95423b135501ba47d252f966266dac2_::operator()(v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v3 != -2147024774 || v11 )
    {
      Logging::LogApiSetError(L"EnumerateStateAtomValues", v3);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x792,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v8[0]);
      if ( (v4 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x792, v5, (const char *)v4, v8[0]);
        JUMPOUT(0x180094872LL);
      }
      v6 = (unsigned __int16)v4;
    }
    else
    {
      v6 = 122;
    }
    SetLastError_0(v6);
    return 0LL;
  }
}
