/*
 * XREFs of EnumerateStateContainerItems @ 0x18000A850
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DBDD0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC7D4 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     _lambda_41f00f4b1cee7df7127ebfeef6d365ad_::operator() @ 0x18008D274 (_lambda_41f00f4b1cee7df7127ebfeef6d365ad_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 EnumerateStateContainerItems(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // r8d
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
  v2 = lambda_41f00f4b1cee7df7127ebfeef6d365ad_::operator()(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( (v2 != -2147024774 || v10) && v2 != -2147024637 )
    {
      Logging::LogApiSetError(L"EnumerateStateContainerItems", v2);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x625,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        v6[0]);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x625, v5, (const char *)v3, v6[0]);
        __debugbreak();
      }
    }
    SetLastError_0((unsigned __int16)v3);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    return 1LL;
  }
}
