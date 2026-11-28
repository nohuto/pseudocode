/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180007380
 * Callers:
 *     UnregisterStateLock @ 0x1800069F0 (UnregisterStateLock.c)
 * Callees:
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180007450 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18000761C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___ @ 0x1800D9174 (wil--details--lambda_call__lambda_0c0772d7404248102fe597848284555b___--_lambda_call__lambda_0c07.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edi
  StateLock *v7; // rsi
  int v8; // eax
  int v9; // edi
  char *v10; // rcx
  int v11[2]; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  StateLock *v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = StateLock::Create(a1, &v14);
  v4 = 0;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v7 = v14;
    *(_QWORD *)v11 = &v14;
    v12 = 1;
    v8 = StateLock::Acquire(v14, 3u, a2);
    v9 = v8;
    if ( v8 != -2147024894 )
    {
      if ( v8 >= 0 )
      {
        v10 = (char *)*((_QWORD *)v7 + 1);
        if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v10);
        *((_QWORD *)v7 + 1) = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5A,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
          (const char *)(unsigned int)v8,
          v11[0]);
        v4 = v9;
      }
    }
    wil::details::lambda_call__lambda_0c0772d7404248102fe597848284555b___::_lambda_call__lambda_0c0772d7404248102fe597848284555b___(v11);
    return v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)(unsigned int)v3,
      v11[0]);
    return v5;
  }
}
