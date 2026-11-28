/*
 * XREFs of OverrideRoamingDataModificationTimesInRange @ 0x1800E03A0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800465CC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_45d3592f36f323bb3c086a35fdf9422b_::operator() @ 0x1800DF5E0 (_lambda_45d3592f36f323bb3c086a35fdf9422b_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800DFDBC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall OverrideRoamingDataModificationTimesInRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF
  __int64 v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v9 = a1;
  v7[0] = &v9;
  v7[1] = &v10;
  v7[2] = &v11;
  v7[3] = &v12;
  v4 = lambda_45d3592f36f323bb3c086a35fdf9422b_::operator()((__int64)v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError((char *)L"OverrideRoamingDataModificationTimesInRange", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1216LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        1216LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      __debugbreak();
    }
    SetLastError_0((unsigned __int16)v5);
    return 0LL;
  }
}
