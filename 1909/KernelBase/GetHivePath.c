/*
 * XREFs of GetHivePath @ 0x1800060E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0E0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     _lambda_f5591a9c62afdcb9f5360cdfc32fe7da_::operator() @ 0x18008EAA4 (_lambda_f5591a9c62afdcb9f5360cdfc32fe7da_--operator().c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D93DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 GetHivePath(__int64 a1, int a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  DWORD v4; // ecx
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
  v2 = lambda_f5591a9c62afdcb9f5360cdfc32fe7da_::operator()(v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v2 != -2147024774 || v11 )
    {
      Logging::LogApiSetError(L"GetHivePath", v2);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x304,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        v7[0]);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
      {
        wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x304, v6, (const char *)v3, v7[0]);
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
